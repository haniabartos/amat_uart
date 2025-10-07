/*
 * heating.h
 *
 *  Created on: Oct 6, 2025
 *      Author: hiroko
 */

#ifndef INC_HEATING_H_
#define INC_HEATING_H_


#define HEATING_TIME 1800000 //czas nagrzewania w s


#include <stdbool.h>
#include "measurement.h"
#include <stdlib.h>
#include "main.h"
#include <stdio.h>

extern float prev_values1[4];
extern float prev_values2[4];
extern float prev_values3[4];
extern float prev_values4[4];
extern float prev_values5[4];



void modules_init(Module *module1, Module *module2, Module *module3, Module *module4, Module *module5);

void module_active(Module *module, int id);

void is_module_heated(Module *module, float *prev_values);

bool all_heated(Module *module1, Module *module2, Module *module3, Module *module4, Module *module5,uint16_t *heating_counter);

void modules_heating(Module *module1, Module *module2, Module *module3, Module *module4, Module *module5, uint16_t *heating_counter);



#endif /* INC_HEATING_H_ */
