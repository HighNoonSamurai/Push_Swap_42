#include "push_swap.h"

int is_valid_num(char *str)
{
    int i;
    
    i = 0;
    if (str[i] == '-' || str[i] == '+')
        i++;
    if (!str[i])
        return (0);
    while (str[i])
    {
        if (!ft_isdigit(str[i]))
            return (0);
        i++;
    }
    return (1);
}

long ft_atoi_safe(char *str)
{
    long result;
    int sign;
    int i;
    
    result = 0;
    sign = 1;
    i = 0;
    
    while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign);
}

int has_duplicate(t_stack *stack)
{
    t_node *i;
    t_node *j;
    
    if (!stack || stack->size < 2)
        return (0);
    
    i = stack->top;
    while (i)
    {
        j = i->next;
        while (j)
        {
            if (i->value == j->value)
                return (1);
            j = j->next;
        }
        i = i->next;
    }
    return (0);
}

static void stack_push_bottom(t_stack *stack, t_node *node)
{
    if (!stack || !node)
        return;
    
    if (stack->size == 0)
    {
        stack->top = node;
        stack->bottom = node;
        node->next = NULL;
        node->prev = NULL;
    }
    else
    {
        node->prev = stack->bottom;
        node->next = NULL;
        stack->bottom->next = node;
        stack->bottom = node;
    }
    stack->size++;
}

int parse_args(int argc, char **argv, t_data *data)
{
    int i;
    long num;
    t_node *node;
    
    i = 0;
    while (i < argc)
    {
        if (argv[i][0] == '-' && argv[i][1] == '-' &&
            (ft_strncmp(argv[i], "--simple", ft_strlen("--simple") + 1) == 0 ||
             ft_strncmp(argv[i], "--medium", ft_strlen("--medium") + 1) == 0 ||
             ft_strncmp(argv[i], "--complex", ft_strlen("--complex") + 1) == 0 ||
             ft_strncmp(argv[i], "--adaptive", ft_strlen("--adaptive") + 1) == 0 ||
             ft_strncmp(argv[i], "--bench", ft_strlen("--bench") + 1) == 0))
        {
            i++;
            continue;
        }
        
        if (!is_valid_num(argv[i]))
            return (0);
        
        num = ft_atoi_safe(argv[i]);
        if (num > INT_MAX || num < INT_MIN)
            return (0);
        
        node = new_node((int)num);
        if (!node)
            return (0);
        
        stack_push_bottom(data->a, node);
        i++;
    }
    
    if (has_duplicate(data->a))
        return (0);
    
    return (1);
}
