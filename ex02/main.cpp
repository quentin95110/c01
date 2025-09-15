/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qboutel <qboutel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 18:21:59 by qboutel           #+#    #+#             */
/*   Updated: 2025/09/15 18:25:50 by qboutel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main() {
  std::string str = "HI THIS IS BRAIN";
  std::string* stringPTR = &str;
  std::string& stringREF = str;

  std::cout << "Address str:  " << &str << std::endl;
  std::cout << "Address PTR:  " << stringPTR << std::endl;
  std::cout << "Address REF:  " << &stringREF << std::endl;

  std::cout << "Value str: " << str << std::endl;
  std::cout << "Value PTR: " << *stringPTR << std::endl;
  std::cout << "Value REF: " << stringREF << std::endl;

  return (0);
}
