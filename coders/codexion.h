/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paduarte <paduarte@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:12:28 by paduarte          #+#    #+#             */
/*   Updated: 2026/12/17 23:21:50 by paduarte         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CODEXION_H
# define CODEXION_H

# include <pthread.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <sys/time.h>
# include <unistd.h>

typedef enum	e_state
{
	WAITING,
	COMPILING,
	DEBUGGING,
	REFACTORING
}	t_state;


typedef struct s_list
{
	void			*content;
	struct s_list	*prev;
	struct s_list	*next;
}					t_list;

typedef struct s_config
{
	int				number_of_coders;
	int				time_to_burnout;
	int				time_to_compile;
	int				time_to_debug;
	int				time_to_refactor;
	int				number_of_compiles_required;
	int				dongle_cooldown;
	char			*scheduler;
}					t_config;

typedef struct s_dongle
{
	int id;
	pthread_mutex_t mutex;
	pthread_cond_t queue;
}	t_dongle

typedef struct s_coder
{
	pthread_t		coder_thread;
	int				id;
	t_state			state;
	int				compiles_done;
	t_dongle		*left_dongle;
	t_dongle		*right_dongle;
}					t_coder;

// Lists

int					ft_lstsize(t_list *lst);
t_list				*ft_lstnew(void *content);
void				ft_lstadd_back(t_list **lst, t_list *new);
void				make_circular(t_list **lst);

// Parse

char				**ft_split(char const *s, char c);
void				parse_args(int argc, char **argv, t_config *config);
void				check_arg(char *argv, t_config *config);
void				validate_coders(char **splitted, t_config *config);
int					valid_time(char **splitted);

// utils
void				ft_bzero(void *s, size_t n);
void				show_error(char *s);
int					ft_isdigit(int c);
long long get_time_ms(void);

// Workspace

t_coder				*create_coder(int id);
t_list	**create_crew(t_config *config);
void init_simulation(t_config *config);

//Threads

void *compile();
void *debug();
void *refactor();

#endif