/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:56:33 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/14 11:56:34 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush00.h"

int	main(int argc, char **argv)
{
	int	**grid;
	int	*clues;
	int	i;

	if (argc != 2)
		return (write(1, "Error\n", 6), 1);
	clues = (int *)malloc(sizeof(int) * 16);
	if (!clues)
		return (1);
	if (parse_clues(argv[1], clues))
		return (free(clues), write(1, "Error\n", 6), 1);
	grid = alloc_grid();
	if (!grid)
		return (free(clues), 1);
	if (!solve(grid, clues, 0, 0))
		write(1, "Error\n", 6);
	else
		print_grid(grid);
	i = 0;
	while (i < SIZE)
		free(grid[i++]);
	free(grid);
	free(clues);
	return (0);
}
