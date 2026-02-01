/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utility.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mewaysi <mewaysi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:15:23 by baorabi           #+#    #+#             */
/*   Updated: 2026/01/30 21:06:45 by mewaysi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *new_stack(void)
{
    t_stack *stack;

    stack = malloc(sizeof(t_stack));
    if (!stack)
        return (NULL);
    stack->top = NULL;
    stack->bottom = NULL;
    stack->size = 0;
    return (stack);
}

t_node *new_node(int value)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if (!node)
        return (NULL);
    node->value = value;
    node->index = 0;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}

void stack_push(t_stack *stack, t_node *node)
{
    if (!stack || !node)
        return ;
    if (stack->size == 0)
    {
        stack->top = node;
        stack->bottom = node;
        node->next = NULL;
        node->prev = NULL;
    }
    else
    {
        node->next = stack->top;
        node->prev = NULL;
        stack->top->prev = node;
        stack->top = node;
    }
    stack->size++;
}

t_node *stack_pop(t_stack *stack)
{
    t_node *node;

    if (!stack || stack->size == 0)
        return (NULL);
    node = stack->top;
    if (stack->size == 1)
    {
        stack->top = NULL;
        stack->bottom = NULL;
    }
    else
    {
        stack->top = node->next;
        stack->top->prev = NULL;
    }
    node->next = NULL;
    node->prev = NULL;
    stack->size--;
    return (node);
}

void stack_free(t_stack *stack)
{
    t_node *current;
    t_node *next;

    if (!stack)
        return ;
    current = stack->top;
    while(current)
    {
        next = current->next;
        free(current);
        current = next;
    }
    free(stack);
}

int get_position(t_stack *stack, int index)
{
    t_node *current;
    int position;
    
    if (!stack || !stack->top)
        return (0);
    
    current = stack->top;
    position = 0;
    
    while (current)
    {
        if (current->index == index)
            return (position);
        current = current->next;
        position++;
    }
    return (0);
}

void rotate_to_top(t_data *data, t_stack *stack, int position, char name)
{
    int size;
    int moves;
    
    if (!stack || stack->size <= 1)
        return;
    
    size = stack->size;
    if (position <= size / 2)
    {
        moves = position;
        while (moves-- > 0)
        {
            if (name == 'a')
                ra(data, 1);
            else
                rb(data, 1);
        }
    }
    else
    {
        moves = size - position;
        while (moves-- > 0)
        {
            if (name == 'a')
                rra(data, 1);
            else
                rrb(data, 1);
        }
    }
}