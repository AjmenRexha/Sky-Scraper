/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:57:02 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/14 11:57:04 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush00.h"

int	valid(int **grid, int row, int col, int n)
{
	int	i;

	i = 0;
	while (i < SIZE)
	{
		if (grid[row][i] == n || grid[i][col] == n)
			return (0);
		i++;
	}
	return (1);
}

int	line_validation(int *line, int clue)
{
	int	i;
	int	max;
	int	count;

	if (clue == 0)
		return (1);
	max = 0;
	count = 0;
	i = 0;
	while (i < SIZE)
	{
		if (line[i] > max)
		{
			max = line[i];
			count++;
		}
		i++;
	}
	return (count == clue);
}

void	reverse_line(int *line)
{
	int	tmp;

	tmp = line[0];
	line[0] = line[3];
	line[3] = tmp;
	tmp = line[1];
	line[1] = line[2];
	line[2] = tmp;
}
