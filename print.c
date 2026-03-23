/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:56:44 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/14 11:56:45 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush00.h"

void	write_number(int n)
{
	char	c;

	c = n + '0';
	write(1, &c, 1);
}

void	print_grid(int **grid)
{
	int	i;
	int	j;

	i = 0;
	while (i < SIZE)
	{
		j = 0;
		while (j < SIZE)
		{
			write_number(grid[i][j]);
			if (j != SIZE - 1)
				write(1, " ", 1);
			else
				write(1, "\n", 1);
			j++;
		}
		i++;
	}
}
