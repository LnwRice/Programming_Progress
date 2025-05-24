#!/bin/bash

gnome-terminal -- bash -c "ros2 launch yahboomcar_bringup yahboomcar_bringup_launch.py; exec bash"

gnome-terminal -- bash -c "ros2 launch yahboomcar_nav display_launch.py; exec bash"

gnome-terminal -- bash -c "ros2 launch yahboomcar_nav map_gmapping_launch.py; exec bash"

gnome-terminal -- bash -c "ros2 run yahboomcar_ctrl yahboom_keyboard; exec bash"
