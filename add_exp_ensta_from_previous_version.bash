src_path=../SimulIDESense_0.4.15-SR1/
dst_path=./

sub_path=src/icons/components
cp ${src_path}/${sub_path}/ensta_experimental.png ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/led_ue22.png ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_hall.png ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr_illumination.png ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr_illumination_ue22.png ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_pt100_thermometer.png ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_strain_gauge.png ${dst_path}/${sub_path}/

sub_path=src/gui/circuitwidget/components/sources
cp $src_path/${sub_path}/rail_current.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/rail_current.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor-hall-drv5055.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor-hall-drv5055.h ${dst_path}/${sub_path}/

sub_path=src/gui/circuitwidget/components/passive
cp $src_path/${sub_path}/sensor.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr_ue12.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr_ue12.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr_ue22.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_ldr_ue22.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_pt100.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_pt100.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_strain_gauge.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/sensor_strain_gauge.h ${dst_path}/${sub_path}/

sub_path=src/gui/circuitwidget/components/outputs
cp $src_path/${sub_path}/led_ue22.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/led_ue22.h ${dst_path}/${sub_path}/

sub_path=src/gui/circuitwidget/components/logic
cp $src_path/${sub_path}/ds1621.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/ds1621.h ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/logic_sensor.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/logic_sensor.h ${dst_path}/${sub_path}/

sub_path=src/gui/circuitwidget/components/meters
cp $src_path/${sub_path}/probe.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/probe.h ${dst_path}/${sub_path}/

sub_path=/src/simulator/elements/passive
cp $src_path/${sub_path}/e-sensor-hall-drv5055.cpp ${dst_path}/${sub_path}/
cp $src_path/${sub_path}/e-sensor-hall-drv5055.h ${dst_path}/${sub_path}/

sub_path=/src
cp $src_path/${sub_path}/sharing.* ${dst_path}/${sub_path}/
