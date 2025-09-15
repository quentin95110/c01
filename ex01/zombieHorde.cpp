/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qboutel <qboutel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:49:59 by qboutel           #+#    #+#             */
/*   Updated: 2025/09/15 17:53:27 by qboutel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie *zombieHorde(int N, std::string name) {
  Zombie *horde;

  if (N < 1)
    return (NULL);
  horde = new Zombie[N];
  if (!horde)
    return (NULL);
  for (int i = 0; i < N; i++)
    horde[i].setName(name);
  return (horde);
}