/* flood_fill.h */
#ifndef FLOOD_FILL_H
# define FLOOD_FILL_H

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

void	flood_fill(char **tab, t_point size, t_point begin);

#endif

////////////////////////////////////////////////////////////////////////


/* flood_fill.c */
#include "flood_fill.h"

static int	in_bounds(t_point size, t_point p)
{
	return (p.x >= 0 && p.x < size.x && p.y >= 0 && p.y < size.y);
}

static void	fill(char **tab, t_point size, t_point p, char target)
{
	int	dx[4];
	int	dy[4];
	int	i;

	if (!in_bounds(size, p) || tab[p.y][p.x] != target)
		return ;
	tab[p.y][p.x] = 'F';
	dx[0] = 1; dx[1] = -1; dx[2] = 0; dx[3] = 0;
	dy[0] = 0; dy[1] = 0; dy[2] = 1; dy[3] = -1;
	i = 0;
	while (i < 4)
	{
		fill(tab, size, (t_point){p.x + dx[i], p.y + dy[i]}, target);
		i++;
	}
}

void	flood_fill(char **tab, t_point size, t_point begin)
{
	char	target;

	if (!in_bounds(size, begin))
		return ;
	target = tab[begin.y][begin.x];
	if (target != 'F')
		fill(tab, size, begin, target);
}