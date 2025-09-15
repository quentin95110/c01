/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qboutel <qboutel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:47:04 by qboutel           #+#    #+#             */
/*   Updated: 2025/09/15 18:19:14 by qboutel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

int main(void) {
  Zombie *horde;
  int    nb = 10;
  
  horde = zombieHorde(nb, "0_0");
  for (int i = 0; i < nb; i++)
    horde[i].announce();
  delete[] horde;
  return (0);
}