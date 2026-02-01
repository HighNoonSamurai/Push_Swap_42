#include "push_swap.h"

int main(int argc, char **argv)
{
    t_data data;
    int start_index;
    
    if (argc < 2)
        return (0);
    
    ft_memset(&data, 0, sizeof(t_data));
    data.a = new_stack();
    data.b = new_stack();
    data.strategy = ADAPTIVE;
    
    if (!data.a || !data.b)
        error_exit(&data);
    
    start_index = 1;
    if (argc > 1 && argv[1][0] == '-' && argv[1][1] == '-')
    {
        if (ft_strncmp(argv[1], "--simple", ft_strlen("--simple") + 1) == 0)
            data.strategy = SIMPLE;
        else if (ft_strncmp(argv[1], "--medium", ft_strlen("--medium") + 1) == 0)
            data.strategy = MEDIUM;
        else if (ft_strncmp(argv[1], "--complex", ft_strlen("--complex") + 1) == 0)
            data.strategy = COMPLEX;
        else if (ft_strncmp(argv[1], "--adaptive", ft_strlen("--adaptive") + 1) == 0)
            data.strategy = ADAPTIVE;
        else if (ft_strncmp(argv[1], "--bench", ft_strlen("--bench") + 1) == 0)
            data.bench_mode = 1;
        start_index = 2;
    }
    
    if (argc <= start_index)
        error_exit(&data);
    
    if (!parse_args(argc - start_index, argv + start_index, &data))
        error_exit(&data);
    
    if (data.a->size == 0)
        error_exit(&data);
    
    index_stack(data.a);
    
    if (data.bench_mode)
        data.disorder = compute_disorder(data.a);
    
    // CRITICAL FIX: Only sort if not already sorted!
    if (!stack_is_sorted(data.a))
    {
        if (data.strategy == SIMPLE)
            sort_simple(&data);
        else if (data.strategy == MEDIUM)
            sort_medium(&data);
        else if (data.strategy == COMPLEX)
            sort_complex(&data);
        else if (data.strategy == ADAPTIVE)
            sort_adaptive(&data);
        else
            sort_adaptive(&data); // Default to adaptive
    }
    
    if (data.bench_mode)
        print_benchmark(&data);
    
    free_all(&data);
    return (0);
}
