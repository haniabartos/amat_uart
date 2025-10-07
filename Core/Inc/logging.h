/*
 * logging.h
 *
 *  Created on: Oct 7, 2025
 *      Author: hiroko
 */

#ifndef INC_LOGGING_H_
#define INC_LOGGING_H_


#include <stdint.h>
#include <stdbool.h>

#define LOG_BUFFER_SIZE 4096

extern char log_buffer[LOG_BUFFER_SIZE];
extern uint16_t log_index;
extern volatile bool log_flag;


#endif /* INC_LOGGING_H_ */
