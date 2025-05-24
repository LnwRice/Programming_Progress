#!/bin/bash

gnome-terminal -- bash -c "ros2 launch yahboomcar_bringup yahboomcar_bringup_launch.py; exec bash"

gnome-terminal -- bash -c "ros2 launch yahboomcar_nav display_launch.py; exec bash"

gnome-terminal -- bash -c "ros2 launch yahboomcar_nav navigation_dwb_launch.py; exec bash"
