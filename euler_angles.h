#ifndef INC_EULER_ANGELS_H_
#define INC_EULER_ANGELS_H_
include "imu_data.h"

#define ALPHA 0.998

typedef struct
{
    float32_t roll;
    float32_t pitch;
    float32_t yaw;
} euler_angels;

void complementary_filter_euler(imu_norm imu_norm_data, euler_angels *euler_out);
void acc_mag2euler(imu_norm imu_norm_data, euler_angels *euler_data);
void update_euler_gyro(imu_norm imu_norm_data, euler_angels *euler_out);


#endif
