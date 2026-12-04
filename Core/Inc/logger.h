#ifndef LOGGER_H
#define LOGGER_H

#include <stdint.h>

uint32_t logger_count(void);
void logger_append(int16_t temperature_x10, int16_t pressure_x10,
                   int16_t filtered_temperature_x10, int16_t filtered_pressure_x10,
				   int16_t humidity_x10, int16_t sound_db);
void logger_clear(void);
int      logger_get(int index, int16_t *t, int16_t *p, int16_t *tf, int16_t *pf,
                    int16_t *hum, int16_t *db);
#endif
