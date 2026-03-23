/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajrexha <ajrexha@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:57:17 by ajrexha           #+#    #+#             */
/*   Updated: 2025/09/14 14:26:34 by ajrexha          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH00_H
# define RUSH00_H

# include <unistd.h>
# include <stdlib.h>

# define SIZE 4

void	write_number(int n);
void	print_grid(int **grid);

int		valid(int **grid, int row, int col, int n);
int		line_validation(int *line, int clue);
void	reverse_line(int *line);

int		check_columns(int **grid, int *clues);
int		check_rows(int **grid, int *clues);
int		grid_check(int **grid, int *clues);

int		solve(int **grid, int *clues, int row, int col);

int		parse_clues(char *str, int *clues);
int		**alloc_grid(void);

#endif
