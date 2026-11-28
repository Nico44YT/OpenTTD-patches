/*
 * This file is part of OpenTTD.
 * OpenTTD is free software; you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, version 2.
 * OpenTTD is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 * See the GNU General Public License for more details. You should have received a copy of the GNU General Public License along with OpenTTD. If not, see <https://www.gnu.org/licenses/old-licenses/gpl-2.0>.
 */

/** @file build_industry.h Tables with default industry layouts and behaviours. */

#ifndef BUILD_INDUSTRY_H
#define BUILD_INDUSTRY_H

#include "common.h"

//region / Tile Tables /
static const IndustryTileLayout _tile_table_coal_mine_0{
    {{1, 1}, 0},
    {{1, 2}, 2},
    {{0, 0}, 5},
    {{1, 0}, 6},
    {{2, 0}, 3},
    {{2, 2}, 3},
};

static const IndustryTileLayout _tile_table_coal_mine_1{
    {{1, 1}, 0},
    {{1, 2}, 2},
    {{2, 0}, 0},
    {{2, 1}, 2},
    {{1, 0}, 3},
    {{0, 0}, 3},
    {{0, 1}, 4},
    {{0, 2}, 4},
    {{2, 2}, 4},
};

static const IndustryTileLayout _tile_table_coal_mine_2{
    {{0, 0}, 0},
    {{0, 1}, 2},
    {{0, 2}, 5},
    {{1, 0}, 3},
    {{1, 1}, 3},
    {{1, 2}, 6},
};

static const IndustryTileLayout _tile_table_coal_mine_3{
    {{0, 1}, 0},
    {{0, 2}, 2},
    {{0, 3}, 4},
    {{1, 0}, 5},
    {{1, 1}, 0},
    {{1, 2}, 2},
    {{1, 3}, 3},
    {{2, 0}, 6},
    {{2, 1}, 4},
    {{2, 2}, 3},
};

static const std::vector<IndustryTileLayout> _tile_table_coal_mine{
    _tile_table_coal_mine_0,
    _tile_table_coal_mine_1,
    _tile_table_coal_mine_2,
    _tile_table_coal_mine_3,
};

static const IndustryTileLayout _tile_table_power_station_0{
    {{0, 0}, 7},
    {{0, 1}, 9},
    {{1, 0}, 7},
    {{1, 1}, 8},
    {{2, 0}, 7},
    {{2, 1}, 8},
    {{3, 0}, 10},
    {{3, 1}, 10},
};

static const IndustryTileLayout _tile_table_power_station_1{
    {{0, 1}, 7},
    {{0, 2}, 7},
    {{1, 0}, 8},
    {{1, 1}, 8},
    {{1, 2}, 7},
    {{2, 0}, 9},
    {{2, 1}, 10},
    {{2, 2}, 9},
};

static const IndustryTileLayout _tile_table_power_station_2{
    {{0, 0}, 7},
    {{0, 1}, 7},
    {{1, 0}, 9},
    {{1, 1}, 8},
    {{2, 0}, 10},
    {{2, 1}, 9},
};

static const std::vector<IndustryTileLayout> _tile_table_power_station{
    _tile_table_power_station_0,
    _tile_table_power_station_1,
    _tile_table_power_station_2,
};

static const IndustryTileLayout _tile_table_sawmill_0{
    {{1, 0}, 14},
    {{1, 1}, 12},
    {{1, 2}, 11},
    {{2, 0}, 14},
    {{2, 1}, 13},
    {{0, 0}, 15},
    {{0, 1}, 15},
    {{0, 2}, 12},
};

static const IndustryTileLayout _tile_table_sawmill_1{
    {{0, 0}, 15},
    {{0, 1}, 11},
    {{0, 2}, 14},
    {{1, 0}, 15},
    {{1, 1}, 13},
    {{1, 2}, 12},
    {{2, 0}, 11},
    {{2, 1}, 13},
};

static const std::vector<IndustryTileLayout> _tile_table_sawmill{
    _tile_table_sawmill_0,
    _tile_table_sawmill_1,
};

static const IndustryTileLayout _tile_table_forest_0{
    {{0, 0}, 16},
    {{0, 1}, 16},
    {{0, 2}, 16},
    {{0, 3}, 16},
    {{1, 0}, 16},
    {{1, 1}, 16},
    {{1, 2}, 16},
    {{1, 3}, 16},
    {{2, 0}, 16},
    {{2, 1}, 16},
    {{2, 2}, 16},
    {{2, 3}, 16},
    {{3, 0}, 16},
    {{3, 1}, 16},
    {{3, 2}, 16},
    {{3, 3}, 16},
    {{1, 4}, 16},
    {{2, 4}, 16},
};

static const IndustryTileLayout _tile_table_forest_1{
    {{0, 0}, 16},
    {{1, 0}, 16},
    {{2, 0}, 16},
    {{3, 0}, 16},
    {{4, 0}, 16},
    {{0, 1}, 16},
    {{1, 1}, 16},
    {{2, 1}, 16},
    {{3, 1}, 16},
    {{4, 1}, 16},
    {{0, 2}, 16},
    {{1, 2}, 16},
    {{2, 2}, 16},
    {{3, 2}, 16},
    {{4, 2}, 16},
    {{0, 3}, 16},
    {{1, 3}, 16},
    {{2, 3}, 16},
    {{3, 3}, 16},
    {{4, 3}, 16},
    {{1, 4}, 16},
    {{2, 4}, 16},
    {{3, 4}, 16},
};

static const std::vector<IndustryTileLayout> _tile_table_forest{
    _tile_table_forest_0,
    _tile_table_forest_1,
};

static const IndustryTileLayout _tile_table_oil_refinery_0{
    {{0, 0}, 20},
    {{0, 1}, 21},
    {{0, 2}, 22},
    {{0, 3}, 21},
    {{1, 0}, 20},
    {{1, 1}, 19},
    {{1, 2}, 22},
    {{1, 3}, 20},
    {{2, 1}, 18},
    {{2, 2}, 18},
    {{2, 3}, 18},
    {{3, 2}, 18},
    {{3, 3}, 18},
    {{2, 0}, 23},
    {{3, 1}, 23},
};

static const IndustryTileLayout _tile_table_oil_refinery_1{
    {{0, 0}, 18},
    {{0, 1}, 18},
    {{0, 2}, 21},
    {{0, 3}, 22},
    {{0, 4}, 20},
    {{1, 0}, 18},
    {{1, 1}, 18},
    {{1, 2}, 19},
    {{1, 3}, 20},
    {{2, 0}, 18},
    {{2, 1}, 18},
    {{2, 2}, 19},
    {{2, 3}, 22},
    {{1, 4}, 23},
    {{2, 4}, 23},
};

static const std::vector<IndustryTileLayout> _tile_table_oil_refinery{
    _tile_table_oil_refinery_0,
    _tile_table_oil_refinery_1,
};

static const IndustryTileLayout _tile_table_oil_rig_0{
    {{0, 0}, 24},
    {{0, 1}, 24},
    {{0, 2}, 25},
    {{1, 0}, 26},
    {{1, 1}, 27},
    {{1, 2}, 28},
    {{-4, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, -3}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, -2}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, -1}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 0}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 1}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 2}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 3}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 4}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 5}, GFX_WATERTILE_SPECIALCHECK},
    {{-4, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{-3, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{-2, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{0, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{1, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{2, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{3, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{4, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 6}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 5}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 4}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 3}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 2}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 1}, GFX_WATERTILE_SPECIALCHECK},
    {{5, 0}, GFX_WATERTILE_SPECIALCHECK},
    {{5, -1}, GFX_WATERTILE_SPECIALCHECK},
    {{5, -2}, GFX_WATERTILE_SPECIALCHECK},
    {{5, -3}, GFX_WATERTILE_SPECIALCHECK},
    {{5, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{4, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{3, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{2, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{1, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{0, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{-2, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{-3, -4}, GFX_WATERTILE_SPECIALCHECK},
    {{2, 0}, GFX_WATERTILE_SPECIALCHECK},
    {{2, -1}, GFX_WATERTILE_SPECIALCHECK},
    {{1, -1}, GFX_WATERTILE_SPECIALCHECK},
    {{0, -1}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, -1}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, 0}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, 1}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, 2}, GFX_WATERTILE_SPECIALCHECK},
    {{-1, 3}, GFX_WATERTILE_SPECIALCHECK},
    {{0, 3}, GFX_WATERTILE_SPECIALCHECK},
    {{1, 3}, GFX_WATERTILE_SPECIALCHECK},
    {{2, 3}, GFX_WATERTILE_SPECIALCHECK},
    {{2, 2}, GFX_WATERTILE_SPECIALCHECK},
    {{2, 1}, GFX_WATERTILE_SPECIALCHECK},
};

static const std::vector<IndustryTileLayout> _tile_table_oil_rig{
    _tile_table_oil_rig_0,
};

static const IndustryTileLayout _tile_table_factory_0{
    {{0, 0}, 39},
    {{0, 1}, 40},
    {{1, 0}, 41},
    {{1, 1}, 42},
    {{0, 2}, 39},
    {{0, 3}, 40},
    {{1, 2}, 41},
    {{1, 3}, 42},
    {{2, 1}, 39},
    {{2, 2}, 40},
    {{3, 1}, 41},
    {{3, 2}, 42},
};

static const IndustryTileLayout _tile_table_factory_1{
    {{0, 0}, 39},
    {{0, 1}, 40},
    {{1, 0}, 41},
    {{1, 1}, 42},
    {{2, 0}, 39},
    {{2, 1}, 40},
    {{3, 0}, 41},
    {{3, 1}, 42},
    {{1, 2}, 39},
    {{1, 3}, 40},
    {{2, 2}, 41},
    {{2, 3}, 42},
};

static const std::vector<IndustryTileLayout> _tile_table_factory{
    _tile_table_factory_0,
    _tile_table_factory_1,
};

static const IndustryTileLayout _tile_table_printing_works_0{
    {{0, 0}, 43},
    {{0, 1}, 44},
    {{1, 0}, 45},
    {{1, 1}, 46},
    {{0, 2}, 43},
    {{0, 3}, 44},
    {{1, 2}, 45},
    {{1, 3}, 46},
    {{2, 1}, 43},
    {{2, 2}, 44},
    {{3, 1}, 45},
    {{3, 2}, 46},
};

static const IndustryTileLayout _tile_table_printing_works_1{
    {{0, 0}, 43},
    {{0, 1}, 44},
    {{1, 0}, 45},
    {{1, 1}, 46},
    {{2, 0}, 43},
    {{2, 1}, 44},
    {{3, 0}, 45},
    {{3, 1}, 46},
    {{1, 2}, 43},
    {{1, 3}, 44},
    {{2, 2}, 45},
    {{2, 3}, 46},
};

static const std::vector<IndustryTileLayout> _tile_table_printing_works{
    _tile_table_printing_works_0,
    _tile_table_printing_works_1,
};

static const IndustryTileLayout _tile_table_steel_mill_0{
    {{2, 1}, 52},
    {{2, 2}, 53},
    {{3, 1}, 54},
    {{3, 2}, 55},
    {{0, 0}, 56},
    {{1, 0}, 57},
    {{0, 1}, 56},
    {{1, 1}, 57},
    {{0, 2}, 56},
    {{1, 2}, 57},
    {{2, 0}, 56},
    {{3, 0}, 57},
};

static const IndustryTileLayout _tile_table_steel_mill_1{
    {{0, 0}, 52},
    {{0, 1}, 53},
    {{1, 0}, 54},
    {{1, 1}, 55},
    {{2, 0}, 52},
    {{2, 1}, 53},
    {{3, 0}, 54},
    {{3, 1}, 55},
    {{0, 2}, 56},
    {{1, 2}, 57},
    {{2, 2}, 56},
    {{3, 2}, 57},
    {{1, 3}, 56},
    {{2, 3}, 57},
};

static const std::vector<IndustryTileLayout> _tile_table_steel_mill{
    _tile_table_steel_mill_0,
    _tile_table_steel_mill_1,
};

static const IndustryTileLayout _tile_table_farm_0{
    {{1, 0}, 33},
    {{1, 1}, 34},
    {{1, 2}, 36},
    {{0, 0}, 37},
    {{0, 1}, 37},
    {{0, 2}, 36},
    {{2, 0}, 35},
    {{2, 1}, 38},
    {{2, 2}, 38},
};

static const IndustryTileLayout _tile_table_farm_1{
    {{1, 1}, 33},
    {{1, 2}, 34},
    {{0, 0}, 35},
    {{0, 1}, 36},
    {{0, 2}, 36},
    {{0, 3}, 35},
    {{1, 0}, 37},
    {{1, 3}, 38},
    {{2, 0}, 37},
    {{2, 1}, 37},
    {{2, 2}, 38},
    {{2, 3}, 38},
};

static const IndustryTileLayout _tile_table_farm_2{
    {{2, 0}, 33},
    {{2, 1}, 34},
    {{0, 0}, 36},
    {{0, 1}, 36},
    {{0, 2}, 37},
    {{0, 3}, 37},
    {{1, 0}, 35},
    {{1, 1}, 38},
    {{1, 2}, 38},
    {{1, 3}, 37},
    {{2, 2}, 37},
    {{2, 3}, 35},
};

static const std::vector<IndustryTileLayout> _tile_table_farm{
    _tile_table_farm_0,
    _tile_table_farm_1,
    _tile_table_farm_2,
};

static const IndustryTileLayout _tile_table_copper_mine_0{
    {{0, 0}, 47},
    {{0, 1}, 49},
    {{0, 2}, 51},
    {{1, 0}, 47},
    {{1, 1}, 49},
    {{1, 2}, 50},
    {{2, 0}, 51},
    {{2, 1}, 51},
};

static const IndustryTileLayout _tile_table_copper_mine_1{
    {{0, 0}, 50},
    {{0, 1}, 47},
    {{0, 2}, 49},
    {{1, 0}, 47},
    {{1, 1}, 49},
    {{1, 2}, 51},
    {{2, 0}, 51},
    {{2, 1}, 47},
    {{2, 2}, 49},
};

static const std::vector<IndustryTileLayout> _tile_table_copper_mine{
    _tile_table_copper_mine_0,
    _tile_table_copper_mine_1,
};

static const IndustryTileLayout _tile_table_oil_well_0{
    {{0, 0}, 29},
    {{1, 0}, 29},
    {{2, 0}, 29},
    {{0, 1}, 29},
    {{0, 2}, 29},
};

static const IndustryTileLayout _tile_table_oil_well_1{
    {{0, 0}, 29},
    {{1, 0}, 29},
    {{1, 1}, 29},
    {{2, 2}, 29},
    {{2, 3}, 29},
};

static const std::vector<IndustryTileLayout> _tile_table_oil_well{
    _tile_table_oil_well_0,
    _tile_table_oil_well_1,
};

static const IndustryTileLayout _tile_table_bank_0{
    {{0, 0}, 58},
    {{1, 0}, 59},
};

static const std::vector<IndustryTileLayout> _tile_table_bank{
    _tile_table_bank_0,
};

static const IndustryTileLayout _tile_table_food_process_0{
    {{0, 0}, 60},
    {{1, 0}, 60},
    {{2, 0}, 60},
    {{0, 1}, 60},
    {{1, 1}, 60},
    {{2, 1}, 60},
    {{0, 2}, 61},
    {{1, 2}, 61},
    {{2, 2}, 63},
    {{0, 3}, 62},
    {{1, 3}, 62},
    {{2, 3}, 63},
};

static const IndustryTileLayout _tile_table_food_process_1{
    {{0, 0}, 61},
    {{1, 0}, 60},
    {{2, 0}, 61},
    {{3, 0}, 61},
    {{0, 1}, 62},
    {{1, 1}, 63},
    {{2, 1}, 63},
    {{3, 1}, 63},
    {{0, 2}, 60},
    {{1, 2}, 60},
    {{2, 2}, 60},
    {{3, 2}, 60},
    {{0, 3}, 62},
    {{1, 3}, 62},
};

static const std::vector<IndustryTileLayout> _tile_table_food_process{
    _tile_table_food_process_0,
    _tile_table_food_process_1,
};

static const IndustryTileLayout _tile_table_paper_mill_0{
    {{0, 0}, 64},
    {{1, 0}, 65},
    {{2, 0}, 66},
    {{3, 0}, 67},
    {{0, 1}, 68},
    {{1, 1}, 69},
    {{2, 1}, 67},
    {{3, 1}, 67},
    {{0, 2}, 66},
    {{1, 2}, 71},
    {{2, 2}, 71},
    {{3, 2}, 70},
};

static const std::vector<IndustryTileLayout> _tile_table_paper_mill{
    _tile_table_paper_mill_0,
};

static const IndustryTileLayout _tile_table_gold_mine_0{
    {{0, 0}, 72},
    {{0, 1}, 73},
    {{0, 2}, 74},
    {{0, 3}, 75},
    {{1, 0}, 76},
    {{1, 1}, 77},
    {{1, 2}, 78},
    {{1, 3}, 79},
    {{2, 0}, 80},
    {{2, 1}, 81},
    {{2, 2}, 82},
    {{2, 3}, 83},
    {{3, 0}, 84},
    {{3, 1}, 85},
    {{3, 2}, 86},
    {{3, 3}, 87},
};

static const std::vector<IndustryTileLayout> _tile_table_gold_mine{
    _tile_table_gold_mine_0,
};

static const IndustryTileLayout _tile_table_bank2_0{
    {{0, 0}, 89},
    {{1, 0}, 90},
};

static const std::vector<IndustryTileLayout> _tile_table_bank2{
    _tile_table_bank2_0,
};

static const IndustryTileLayout _tile_table_diamond_mine_0{
    {{0, 0}, 91},
    {{0, 1}, 92},
    {{0, 2}, 93},
    {{1, 0}, 94},
    {{1, 1}, 95},
    {{1, 2}, 96},
    {{2, 0}, 97},
    {{2, 1}, 98},
    {{2, 2}, 99},
};

static const std::vector<IndustryTileLayout> _tile_table_diamond_mine{
    _tile_table_diamond_mine_0,
};

static const IndustryTileLayout _tile_table_iron_mine_0{
    {{0, 0}, 100},
    {{0, 1}, 101},
    {{0, 2}, 102},
    {{0, 3}, 103},
    {{1, 0}, 104},
    {{1, 1}, 105},
    {{1, 2}, 106},
    {{1, 3}, 107},
    {{2, 0}, 108},
    {{2, 1}, 109},
    {{2, 2}, 110},
    {{2, 3}, 111},
    {{3, 0}, 112},
    {{3, 1}, 113},
    {{3, 2}, 114},
    {{3, 3}, 115},
};

static const std::vector<IndustryTileLayout> _tile_table_iron_mine{
    _tile_table_iron_mine_0,
};

static const IndustryTileLayout _tile_table_fruit_plantation_0{
    {{0, 0}, 116},
    {{0, 1}, 116},
    {{0, 2}, 116},
    {{0, 3}, 116},
    {{1, 0}, 116},
    {{1, 1}, 116},
    {{1, 2}, 116},
    {{1, 3}, 116},
    {{2, 0}, 116},
    {{2, 1}, 116},
    {{2, 2}, 116},
    {{2, 3}, 116},
    {{3, 0}, 116},
    {{3, 1}, 116},
    {{3, 2}, 116},
    {{3, 3}, 116},
    {{4, 0}, 116},
    {{4, 1}, 116},
    {{4, 2}, 116},
    {{4, 3}, 116},
};

static const std::vector<IndustryTileLayout> _tile_table_fruit_plantation{
    _tile_table_fruit_plantation_0,
};

static const IndustryTileLayout _tile_table_rubber_plantation_0{
    {{0, 0}, 117},
    {{0, 1}, 117},
    {{0, 2}, 117},
    {{0, 3}, 117},
    {{1, 0}, 117},
    {{1, 1}, 117},
    {{1, 2}, 117},
    {{1, 3}, 117},
    {{2, 0}, 117},
    {{2, 1}, 117},
    {{2, 2}, 117},
    {{2, 3}, 117},
    {{3, 0}, 117},
    {{3, 1}, 117},
    {{3, 2}, 117},
    {{3, 3}, 117},
    {{4, 0}, 117},
    {{4, 1}, 117},
    {{4, 2}, 117},
    {{4, 3}, 117},
};

static const std::vector<IndustryTileLayout> _tile_table_rubber_plantation{
    _tile_table_rubber_plantation_0,
};

static const IndustryTileLayout _tile_table_water_supply_0{
    {{0, 0}, 118},
    {{0, 1}, 119},
    {{1, 0}, 118},
    {{1, 1}, 119},
};

static const std::vector<IndustryTileLayout> _tile_table_water_supply{
    _tile_table_water_supply_0,
};

static const IndustryTileLayout _tile_table_water_tower_0{
    {{0, 0}, 120},
};

static const std::vector<IndustryTileLayout> _tile_table_water_tower{
    _tile_table_water_tower_0,
};

static const IndustryTileLayout _tile_table_factory2_0{
    {{0, 0}, 121},
    {{0, 1}, 122},
    {{1, 0}, 123},
    {{1, 1}, 124},
    {{0, 2}, 121},
    {{0, 3}, 122},
    {{1, 2}, 123},
    {{1, 3}, 124},
};

static const IndustryTileLayout _tile_table_factory2_1{
    {{0, 0}, 121},
    {{0, 1}, 122},
    {{1, 0}, 123},
    {{1, 1}, 124},
    {{2, 0}, 121},
    {{2, 1}, 122},
    {{3, 0}, 123},
    {{3, 1}, 124},
};

static const std::vector<IndustryTileLayout> _tile_table_factory2{
    _tile_table_factory2_0,
    _tile_table_factory2_1,
};

static const IndustryTileLayout _tile_table_farm2_0{
    {{1, 0}, 33},
    {{1, 1}, 34},
    {{1, 2}, 36},
    {{0, 0}, 37},
    {{0, 1}, 37},
    {{0, 2}, 36},
    {{2, 0}, 35},
    {{2, 1}, 38},
    {{2, 2}, 38},
};

static const IndustryTileLayout _tile_table_farm2_1{
    {{1, 1}, 33},
    {{1, 2}, 34},
    {{0, 0}, 35},
    {{0, 1}, 36},
    {{0, 2}, 36},
    {{0, 3}, 35},
    {{1, 0}, 37},
    {{1, 3}, 38},
    {{2, 0}, 37},
    {{2, 1}, 37},
    {{2, 2}, 38},
    {{2, 3}, 38},
};

static const IndustryTileLayout _tile_table_farm2_2{
    {{2, 0}, 33},
    {{2, 1}, 34},
    {{0, 0}, 36},
    {{0, 1}, 36},
    {{0, 2}, 37},
    {{0, 3}, 37},
    {{1, 0}, 35},
    {{1, 1}, 38},
    {{1, 2}, 38},
    {{1, 3}, 37},
    {{2, 2}, 37},
    {{2, 3}, 35},
};

static const std::vector<IndustryTileLayout> _tile_table_farm2{
    _tile_table_farm2_0,
    _tile_table_farm2_1,
    _tile_table_farm2_2,
};

static const IndustryTileLayout _tile_table_lumber_mill_0{
    {{0, 0}, 125},
    {{0, 1}, 126},
    {{1, 0}, 127},
    {{1, 1}, 128},
};

static const std::vector<IndustryTileLayout> _tile_table_lumber_mill{
    _tile_table_lumber_mill_0,
};

static const IndustryTileLayout _tile_table_cotton_candy_0{
    {{0, 0}, 129},
    {{0, 1}, 129},
    {{0, 2}, 129},
    {{0, 3}, 129},
    {{1, 0}, 129},
    {{1, 1}, 129},
    {{1, 2}, 129},
    {{1, 3}, 129},
    {{2, 0}, 129},
    {{2, 1}, 129},
    {{2, 2}, 129},
    {{2, 3}, 129},
    {{3, 0}, 129},
    {{3, 1}, 129},
    {{3, 2}, 129},
    {{3, 3}, 129},
    {{1, 4}, 129},
    {{2, 4}, 129},
};

static const IndustryTileLayout _tile_table_cotton_candy_1{
    {{0, 0}, 129},
    {{1, 0}, 129},
    {{2, 0}, 129},
    {{3, 0}, 129},
    {{4, 0}, 129},
    {{0, 1}, 129},
    {{1, 1}, 129},
    {{2, 1}, 129},
    {{3, 1}, 129},
    {{4, 1}, 129},
    {{0, 2}, 129},
    {{1, 2}, 129},
    {{2, 2}, 129},
    {{3, 2}, 129},
    {{4, 2}, 129},
    {{0, 3}, 129},
    {{1, 3}, 129},
    {{2, 3}, 129},
    {{3, 3}, 129},
    {{4, 3}, 129},
    {{1, 4}, 129},
    {{2, 4}, 129},
    {{3, 4}, 129},
};

static const std::vector<IndustryTileLayout> _tile_table_cotton_candy{
    _tile_table_cotton_candy_0,
    _tile_table_cotton_candy_1,
};

static const IndustryTileLayout _tile_table_candy_factory_0{
    {{0, 0}, 131},
    {{0, 1}, 132},
    {{1, 0}, 133},
    {{1, 1}, 134},
    {{0, 2}, 131},
    {{0, 3}, 132},
    {{1, 2}, 133},
    {{1, 3}, 134},
    {{2, 1}, 131},
    {{2, 2}, 132},
    {{3, 1}, 133},
    {{3, 2}, 134},
};

static const IndustryTileLayout _tile_table_candy_factory_1{
    {{0, 0}, 131},
    {{0, 1}, 132},
    {{1, 0}, 133},
    {{1, 1}, 134},
    {{2, 0}, 131},
    {{2, 1}, 132},
    {{3, 0}, 133},
    {{3, 1}, 134},
    {{1, 2}, 131},
    {{1, 3}, 132},
    {{2, 2}, 133},
    {{2, 3}, 134},
};

static const std::vector<IndustryTileLayout> _tile_table_candy_factory{
    _tile_table_candy_factory_0,
    _tile_table_candy_factory_1,
};

static const IndustryTileLayout _tile_table_battery_farm_0{
    {{0, 0}, 135},
    {{0, 1}, 135},
    {{0, 2}, 135},
    {{0, 3}, 135},
    {{1, 0}, 135},
    {{1, 1}, 135},
    {{1, 2}, 135},
    {{1, 3}, 135},
    {{2, 0}, 135},
    {{2, 1}, 135},
    {{2, 2}, 135},
    {{2, 3}, 135},
    {{3, 0}, 135},
    {{3, 1}, 135},
    {{3, 2}, 135},
    {{3, 3}, 135},
    {{4, 0}, 135},
    {{4, 1}, 135},
    {{4, 2}, 135},
    {{4, 3}, 135},
};

static const std::vector<IndustryTileLayout> _tile_table_battery_farm{
    _tile_table_battery_farm_0,
};

static const IndustryTileLayout _tile_table_cola_wells_0{
    {{0, 0}, 137},
    {{0, 1}, 137},
    {{0, 2}, 137},
    {{1, 0}, 137},
    {{1, 1}, 137},
    {{1, 2}, 137},
    {{2, 1}, 137},
    {{2, 2}, 137},
};

static const IndustryTileLayout _tile_table_cola_wells_1{
    {{0, 1}, 137},
    {{0, 2}, 137},
    {{0, 3}, 137},
    {{1, 0}, 137},
    {{1, 1}, 137},
    {{1, 2}, 137},
    {{2, 1}, 137},
};

static const std::vector<IndustryTileLayout> _tile_table_cola_wells{
    _tile_table_cola_wells_0,
    _tile_table_cola_wells_1,
};

static const IndustryTileLayout _tile_table_toy_shop_0{
    {{0, 0}, 138},
    {{0, 1}, 139},
    {{1, 0}, 140},
    {{1, 1}, 141},
};

static const std::vector<IndustryTileLayout> _tile_table_toy_shop{
    _tile_table_toy_shop_0,
};

static const IndustryTileLayout _tile_table_toy_factory_0{
    {{0, 0}, 147},
    {{0, 1}, 142},
    {{1, 0}, 147},
    {{1, 1}, 143},
    {{2, 0}, 147},
    {{2, 1}, 144},
    {{3, 0}, 146},
    {{3, 1}, 145},
};

static const std::vector<IndustryTileLayout> _tile_table_toy_factory{
    _tile_table_toy_factory_0,
};

static const IndustryTileLayout _tile_table_plastic_fountain_0{
    {{0, 0}, 148},
    {{0, 1}, 151},
    {{0, 2}, 154},
};

static const IndustryTileLayout _tile_table_plastic_fountain_1{
    {{0, 0}, 148},
    {{1, 0}, 151},
    {{2, 0}, 154},
};

static const std::vector<IndustryTileLayout> _tile_table_plastic_fountain{
    _tile_table_plastic_fountain_0,
    _tile_table_plastic_fountain_1,
};

static const IndustryTileLayout _tile_table_fizzy_drink_0{
    {{0, 0}, 156},
    {{0, 1}, 157},
    {{1, 0}, 158},
    {{1, 1}, 159},
};

static const std::vector<IndustryTileLayout> _tile_table_fizzy_drink{
    _tile_table_fizzy_drink_0,
};

static const IndustryTileLayout _tile_table_bubble_generator_0{
    {{0, 0}, 163},
    {{0, 1}, 160},
    {{1, 0}, 163},
    {{1, 1}, 161},
    {{2, 0}, 163},
    {{2, 1}, 162},
    {{0, 2}, 163},
    {{0, 3}, 160},
    {{1, 2}, 163},
    {{1, 3}, 161},
    {{2, 2}, 163},
    {{2, 3}, 162},
};

static const std::vector<IndustryTileLayout> _tile_table_bubble_generator{
    _tile_table_bubble_generator_0,
};

static const IndustryTileLayout _tile_table_toffee_quarry_0{
    {{0, 0}, 164},
    {{1, 0}, 165},
    {{2, 0}, 166},
};

static const std::vector<IndustryTileLayout> _tile_table_toffee_quarry{
    _tile_table_toffee_quarry_0,
};

static const IndustryTileLayout _tile_table_sugar_mine_0{
    {{0, 0}, 167},
    {{0, 1}, 168},
    {{1, 0}, 169},
    {{1, 1}, 170},
    {{2, 0}, 171},
    {{2, 1}, 172},
    {{3, 0}, 173},
    {{3, 1}, 174},
};

static const std::vector<IndustryTileLayout> _tile_table_sugar_mine{
    _tile_table_sugar_mine_0,
};
//endregion

//region / Sounds /
/** Array with saw sound, for sawmill */
static const std::initializer_list<uint8_t> _sawmill_sounds = {SND_28_SAWMILL};

/** Array with whistle sound, for factory */
static const std::initializer_list<uint8_t> _factory_sounds = {SND_03_FACTORY};

/** Array with 3 animal sounds, for farms */
static const std::initializer_list<uint8_t> _farm_sounds = {SND_24_FARM_1, SND_25_FARM_2, SND_26_FARM_3};

/** Array with... hem... a sound of toyland */
static const std::initializer_list<uint8_t> _plastic_mine_sounds = {SND_33_PLASTIC_MINE};
//endregion

enum IndustryTypes : uint8_t {
    IT_COAL_MINE = 0,
    IT_POWER_STATION = 1,
    IT_SAWMILL = 2,
    IT_FOREST = 3,
    IT_OIL_REFINERY = 4,
    IT_OIL_RIG = 5,
    IT_FACTORY = 6,
    IT_PRINTING_WORKS = 7,
    IT_STEEL_MILL = 8,
    IT_FARM = 9,
    IT_COPPER_MINE = 10,
    IT_OIL_WELL = 11,
    IT_BANK_TEMP = 12,
    IT_FOOD_PROCESS = 13,
    IT_PAPER_MILL = 14,
    IT_GOLD_MINE = 15,
    IT_BANK = 16,
    IT_DIAMOND_MINE = 17,
    IT_IRON_MINE = 18,
    IT_FRUIT_PLANTATION = 19,
    IT_RUBBER_PLANTATION = 20,
    IT_WATER_SUPPLY = 21,
    IT_WATER_TOWER = 22,
    IT_FACTORY_2 = 23,
    IT_FARM_2 = 24,
    IT_LUMBER_MILL = 25,
    IT_URANIUM_MINE = 37,
    IT_NUCLEAR_POWER_STATION = 38,
    //region // Toyland //
    IT_COTTON_CANDY = 26,
    IT_CANDY_FACTORY = 27,
    IT_BATTERY_FARM = 28,
    IT_COLA_WELLS = 29,
    IT_TOY_SHOP = 30,
    IT_TOY_FACTORY = 31,
    IT_PLASTIC_FOUNTAINS = 32,
    IT_FIZZY_DRINK_FACTORY = 33,
    IT_BUBBLE_GENERATOR = 34,
    IT_TOFFEE_QUARRY = 35,
    IT_SUGAR_MINE = 36,
    //endregion
    IT_END,
};

/**
 * Writes the properties of an industry into the IndustrySpec struct.
 *
 * @param tileTable                     Tile table
 * @param soundsTable                   Sounds table
 * @param costMultiplier                Cost multiplier
 * @param prospectingChance             Prospecting chance
 * @param inGameAppearanceTemperate     Appearance chance in-game - temperate
 * @param inGameAppearanceArctic        Appearance chance in-game - arctic
 * @param inGameAppearanceTropic        Appearance chance in-game - tropic
 * @param inGameAppearanceToyland       Appearance chance in-game - toyland
 * @param randomAppearanceTemperate     Appearance chance during random creation - temperate
 * @param randomAppearanceArctic        Appearance chance during random creation - arctic
 * @param randomAppearanceTropic        Appearance chance during random creation - tropic
 * @param randomAppearanceToyland       Appearance chance during random creation - toyland
 * @param mapColour                     Map colour
 * @param proximityRefusalFirst         Industry proximity refusal - first
 * @param proximityRefusalSecond        Industry proximity refusal - second
 * @param proximityRefusalThird         Industry proximity refusal - third
 * @param checkProcedureIndex           Check procedure index
 * @param producedCargoFirst            First produced cargo
 * @param productionRateFirst           First cargo production rate
 * @param producedCargoSecond           Second produced cargo
 * @param productionRateSecond          Second cargo production rate
 * @param minimumCargoMovedToStation    Minimum cargo moved to station
 * @param acceptedCargoFirst            First accepted cargo
 * @param inputMultiplierFirst          Input multiplier for first cargo
 * @param acceptedCargoSecond           Second accepted cargo
 * @param inputMultiplierSecond         Input multiplier for second cargo
 * @param acceptedCargoThird            Third accepted cargo
 * @param inputMultiplierThird          Input multiplier for third cargo
 * @param industryLife                  Industry life (extractive, organic, processing)
 * @param climateAvailability           Climate availability
 * @param industryBehaviour             Industry behaviour
 * @param industryName                  Industry name
 * @param buildingText                  Text displayed while building
 * @param closureText                   Text displayed on closure
 * @param productionIncreaseText        Text displayed when production increases
 * @param productionDecreaseText        Text displayed when production decreases
 */
#define MI(tileTable, soundsTable, costMultiplier, prospectingChance, \
    inGameAppearanceTemperate, inGameAppearanceArctic, inGameAppearanceTropic, inGameAppearanceToyland, \
    randomAppearanceTemperate, randomAppearanceArctic, randomAppearanceTropic, randomAppearanceToyland, \
    mapColour, proximityRefusalFirst, proximityRefusalSecond, proximityRefusalThird, \
    checkProcedureIndex, producedCargoFirst, productionRateFirst, producedCargoSecond, productionRateSecond, \
    minimumCargoMovedToStation, acceptedCargoFirst, inputMultiplierFirst, \
    acceptedCargoSecond, inputMultiplierSecond, acceptedCargoThird, inputMultiplierThird, \
    industryLife, climateAvailability, industryBehaviour, industryName, buildingText, \
    closureText, productionIncreaseText, productionDecreaseText) \
      {tileTable, {}, costMultiplier, 0, prospectingChance, \
      {proximityRefusalFirst, proximityRefusalSecond, proximityRefusalThird}, checkProcedureIndex, \
      {INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO}, \
      {productionRateFirst, productionRateSecond, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}, minimumCargoMovedToStation, \
      {INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO, INVALID_CARGO}, \
      IndustryCargoMultipliers{inputMultiplierFirst, inputMultiplierSecond, inputMultiplierThird}, \
      industryLife, climateAvailability, industryBehaviour, PixelColour{mapColour}, industryName, buildingText, closureText, productionIncreaseText, productionDecreaseText, STR_UNDEFINED, \
      {inGameAppearanceTemperate, inGameAppearanceArctic, inGameAppearanceTropic, inGameAppearanceToyland}, \
      {randomAppearanceTemperate, randomAppearanceArctic, randomAppearanceTropic, randomAppearanceToyland}, \
      IndustryCallbackMasks{}, true, SubstituteGRFFileProps(IT_INVALID), soundsTable, {}, \
      {{producedCargoFirst, producedCargoSecond}}, {{acceptedCargoFirst, acceptedCargoSecond, acceptedCargoThird}}}
/* Format:
   tile table                              count and sounds table
   cost multiplier                         appear chances(4ingame, 4random)  map colour
   cannot be close to these industries (3 times)             check proc
   (produced cargo + rate) (twice)         minimum cargo moved to station
   3 accepted cargo and their corresponding input multiplier
   industry life                           climate availability
   industry behaviours
   industry name                           building text
   messages : Closure                      production up                      production down   */
extern const IndustrySpec _origin_industry_specs[NEW_INDUSTRYOFFSET] = {
    //region / Mines /
    MI( // Coal Mine
        _tile_table_coal_mine, // Tile Table
        {}, // Sounds table
        210, // Cost Multiplier
        0xB3333333, // Prospecting Chance
        2, 3, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        8, 3, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        1, // Map Color
        IT_POWER_STATION, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_COAL, 15, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviour::CanSubsidence, // Industry Behavior
        STR_INDUSTRY_NAME_COAL_MINE, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_COAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Copper Mine
        _tile_table_copper_mine, // Tile Table
        {}, // Sounds table
        205, // Cost Multiplier
        0xB3333333, // Prospecting Chance
        0, 0, 3, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        10, // Map Color
        IT_FACTORY_2, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_COPPER_ORE, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_COPPER_ORE_MINE, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Gold Mine
        _tile_table_gold_mine, // Tile Table
        {}, // Sounds table
        208, // Cost Multiplier
        0x99999999, // Prospecting Chance
        0, 3, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 4, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        194, // Map Color
        IT_BANK, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        MCT_VALUABLES_GOLD_DIAMONDS, 7, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_GOLD_MINE, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Diamond Mine
        _tile_table_diamond_mine, // Tile Table
        {}, // Sounds table
        213, // Cost Multiplier
        0x99999999, // Prospecting Chance
        0, 0, 3, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        184, // Map Color
        IT_BANK, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        MCT_VALUABLES_GOLD_DIAMONDS, 7, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_DIAMOND_MINE, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Iron Mine
        _tile_table_iron_mine, // Tile Table
        {}, // Sounds table
        220, // Cost Multiplier
        0xB3333333, // Prospecting Chance
        2, 0, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 0, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        55, // Map Color
        IT_STEEL_MILL, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_IRON_ORE, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_IRON_ORE_MINE, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    //endregion

    //region / Power - Electricity /
    MI( // Coal Power Station
        _tile_table_power_station, // Tile Table
        {}, // Sounds table
        240, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 2, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 5, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        184, // Map Color
        IT_COAL_MINE, // Proximity Refusal 1
        IT_NUCLEAR_POWER_STATION, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_ELECTRICITY, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_COAL, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        INDUSTRYLIFE_BLACK_HOLE, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_POWER_STATION, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Nuclear Power Station
        _tile_table_power_station, // Tile Table
        {}, // Sounds table
        240, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 2, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 5, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        184, // Map Color
        IT_URANIUM_MINE, // Proximity Refusal 1
        IT_POWER_STATION, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_ELECTRICITY, 20, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_URANIUM, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        INDUSTRYLIFE_BLACK_HOLE, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_NUCLEAR_POWER_STATION, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),
    //endregion

    //region / Wood - Paper /
    MI( // Sawmill
        _tile_table_sawmill, // Tile Table
        _sawmill_sounds, // Sounds table
        224, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 0, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 0, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        194, // Map Color
        IT_FOREST, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_GOODS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_WOOD, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeType::Temperate, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_SAWMILL, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Forest
        _tile_table_forest, // Tile Table
        {}, // Sounds table
        200, // Cost Multiplier
        0xBFFFFFFF, // Prospecting Chance
        3, 4, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 5, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        86, // Map Color
        IT_SAWMILL, // Proximity Refusal 1
        IT_PAPER_MILL, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Forest, // Check Procedure Index
        CT_WOOD, 13, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        30, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic}), // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_FOREST, // Name
        STR_NEWS_INDUSTRY_PLANTED, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_FARM // Production Decrease Text
    ),

    MI( // Lumber Mill
        _tile_table_lumber_mill, // Tile Table
        {}, // Sounds table
        135, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 0, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        194, // Map Color
        IT_FACTORY_2, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Lumbermill, // Check Procedure Index
        CT_WOOD, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviour::CutTrees, // Industry Behavior
        STR_INDUSTRY_NAME_LUMBER_MILL, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_LACK_OF_TREES, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Printing Works
        _tile_table_printing_works, // Tile Table
        _factory_sounds, // Sounds table
        208, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 2, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 5, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        174, // Map Color
        IT_PAPER_MILL, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_GOODS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_PAPER, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_PRINTING_WORKS, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Paper Mill
        _tile_table_paper_mill, // Tile Table
        _sawmill_sounds, // Sounds table
        227, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 2, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 5, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        10, // Map Color
        IT_FOREST, // Proximity Refusal 1
        IT_PRINTING_WORKS, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_PAPER, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_WOOD, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_PAPER_MILL, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),
    //endregion

    //region / Oil /
    MI( // Oil Refinery
        _tile_table_oil_refinery, // Tile Table
        {}, // Sounds table
        244, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 2, 2, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 4, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        191, // Map Color
        IT_OIL_RIG, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Refinery, // Check Procedure Index
        CT_GOODS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_OIL, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviour::AirplaneAttacks, // Industry Behavior
        STR_INDUSTRY_NAME_OIL_REFINERY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Oil Rig
        _tile_table_oil_rig, // Tile Table
        {}, // Sounds table
        240, // Cost Multiplier
        0x99999999, // Prospecting Chance
        6, 0, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        152, // Map Color
        IT_OIL_REFINERY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::OilRig, // Check Procedure Index
        CT_OIL, 15, // Output(1): Cargo, Rate
        CT_PASSENGERS, 2, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 0, // Input(1): Cargo, Multiplier
        CT_INVALID, 0, // Input(2): Cargo, Multiplier
        CT_INVALID, 0, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviours({IndustryBehaviour::BuiltOnWater, IndustryBehaviour::After1960, IndustryBehaviour::
            AIAirShipRoutes}), // Industry Behavior
        STR_INDUSTRY_NAME_OIL_RIG, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_OIL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Oil Well
        _tile_table_oil_well, // Tile Table
        {}, // Sounds table
        220, // Cost Multiplier
        0x99999999, // Prospecting Chance
        0, 5, 3, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 5, 5, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        152, // Map Color
        IT_OIL_REFINERY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_OIL, 12, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviours({IndustryBehaviour::DontIncrProd, IndustryBehaviour::Before1950}), // Industry Behavior
        STR_INDUSTRY_NAME_OIL_WELLS, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_OIL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),
    //endregion

    //region / Factories, Mills /
    MI( // Factory
        _tile_table_factory, // Tile Table
        _factory_sounds, // Sounds table
        208, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 0, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 0, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        174, // Map Color
        IT_FARM, // Proximity Refusal 1
        IT_STEEL_MILL, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_GOODS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        MCT_LIVESTOCK_FRUIT, 256, // Input(1): Cargo, Multiplier
        MCT_GRAIN_WHEAT_MAIZE, 256, // Input(2): Cargo, Multiplier
        CT_STEEL, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviour::ChopperAttacks, // Industry Behavior
        STR_INDUSTRY_NAME_FACTORY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Steel Mill
        _tile_table_steel_mill, // Tile Table
        {}, // Sounds table
        215, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        2, 0, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        5, 0, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        10, // Map Color
        IT_IRON_MINE, // Proximity Refusal 1
        IT_FACTORY, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_STEEL, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_IRON_ORE, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_STEEL_MILL, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Factory 2
        _tile_table_factory2, // Tile Table
        _factory_sounds, // Sounds table
        208, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 0, 2, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        174, // Map Color
        IT_RUBBER_PLANTATION, // Proximity Refusal 1
        IT_COPPER_MINE, // Proximity Refusal 2
        IT_LUMBER_MILL, // Proximity Refusal 3
        IndustryCheck::Plantation, // Check Procedure Index
        CT_GOODS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_RUBBER, 256, // Input(1): Cargo, Multiplier
        CT_COPPER_ORE, 256, // Input(2): Cargo, Multiplier
        CT_WOOD, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_FACTORY_2, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),
    //endregion

    //region / Food (Farm, Plantations)
    MI( // Farm
        _tile_table_farm, // Tile Table
        _farm_sounds, // Sounds table
        250, // Cost Multiplier
        0xD9999999, // Prospecting Chance
        2, 4, 0, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 9, 0, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        48, // Map Color
        IT_FACTORY, // Proximity Refusal 1
        IT_FOOD_PROCESS, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Farm, // Check Procedure Index
        CT_WHEAT, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic}), // Climate Availability
        IndustryBehaviours({IndustryBehaviour::PlantFields, IndustryBehaviour::PlantOnBuild}), // Industry Behavior
        STR_INDUSTRY_NAME_WHEAT_FARM, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_FARM, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_FARM // Production Decrease Text
    ),

    MI( // Farm 2
        _tile_table_farm2, // Tile Table
        {}, // Sounds table
        250, // Cost Multiplier
        0xD9999999, // Prospecting Chance
        2, 0, 1, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 0, 2, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        48, // Map Color
        IT_FOOD_PROCESS, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Plantation, // Check Procedure Index
        CT_GRAIN, 11, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviours({IndustryBehaviour::PlantFields, IndustryBehaviour::PlantOnBuild}), // Industry Behavior
        STR_INDUSTRY_NAME_GRAIN_FARM, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_FARM, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_FARM // Production Decrease Text
    ),

    MI( // Food Processing Plant
        _tile_table_food_process, // Tile Table
        {}, // Sounds table
        206, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 2, 2, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 3, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        55, // Map Color
        IT_FRUIT_PLANTATION, // Proximity Refusal 1
        IT_FARM, // Proximity Refusal 2
        IT_FARM_2, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_FOOD, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        MCT_LIVESTOCK_FRUIT, 256, // Input(1): Cargo, Multiplier
        MCT_GRAIN_WHEAT_MAIZE, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_FOOD_PROCESSING_PLANT, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Fruit Plantation
        _tile_table_fruit_plantation, // Tile Table
        {}, // Sounds table
        225, // Cost Multiplier
        0xBFFFFFFF, // Prospecting Chance
        2, 0, 2, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 0, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        86, // Map Color
        IT_FOOD_PROCESS, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Plantation, // Check Procedure Index
        MCT_LIVESTOCK_FRUIT, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        15, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_FRUIT_PLANTATION, // Name
        STR_NEWS_INDUSTRY_PLANTED, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_FARM, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_FARM // Production Decrease Text
    ),
    //endregion

    //region / Water /
    MI( // Water Supply
        _tile_table_water_supply, // Tile Table
        {}, // Sounds table
        199, // Cost Multiplier
        0xB3333333, // Prospecting Chance
        3, 0, 3, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 0, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        37, // Map Color
        IT_WATER_TOWER, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Water, // Check Procedure Index
        CT_WATER, 12, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_WATER_SUPPLY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Water Tower
        _tile_table_water_tower, // Tile Table
        {}, // Sounds table
        115, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        4, 0, 4, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        1, 0, 8, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        208, // Map Color
        IT_WATER_SUPPLY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Water, // Check Procedure Index
        CT_INVALID, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_WATER, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        INDUSTRYLIFE_BLACK_HOLE, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviour::OnlyInTown, // Industry Behavior
        STR_INDUSTRY_NAME_WATER_TOWER, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),
    //endregion

    //region / Misc (Bank, Rubber) /
    MI( // Bank
        _tile_table_bank2, // Tile Table
        {}, // Sounds table
        151, // Cost Multiplier
        0xA6666666, // Prospecting Chance
        7, 3, 3, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        2, 6, 5, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        15, // Map Color
        IT_GOLD_MINE, // Proximity Refusal 1
        IT_DIAMOND_MINE, // Proximity Refusal 2
        IT_BANK, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        MCT_VALUABLES_GOLD_DIAMONDS, 6, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        MCT_VALUABLES_GOLD_DIAMONDS, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        INDUSTRYLIFE_BLACK_HOLE, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        IndustryBehaviour::OnlyInTown, // Industry Behavior
        STR_INDUSTRY_NAME_BANK_TROPIC_ARCTIC, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Rubber Plantation
        _tile_table_rubber_plantation, // Tile Table
        {}, // Sounds table
        218, // Cost Multiplier
        0xBFFFFFFF, // Prospecting Chance
        3, 0, 3, 0, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        4, 0, 4, 0, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        39, // Map Color
        IT_FACTORY_2, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::Plantation, // Check Procedure Index
        CT_RUBBER, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        15, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeTypes({LandscapeType::Temperate, LandscapeType::Arctic, LandscapeType::Tropic}),
        // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_RUBBER_PLANTATION, // Name
        STR_NEWS_INDUSTRY_PLANTED, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_FARM, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_FARM // Production Decrease Text
    ),
    //endregion

    //region / Toyland Industry /
    MI( // Cotton Candy
        _tile_table_cotton_candy, // Tile Table
        {}, // Sounds table
        195, // Cost Multiplier
        0xBFFFFFFF, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        48, // Map Color
        IT_CANDY_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_COTTON_CANDY, 13, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        30, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_COTTON_CANDY_FOREST, // Name
        STR_NEWS_INDUSTRY_PLANTED, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_FARM, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Candy Factory
        _tile_table_candy_factory, // Tile Table
        {}, // Sounds table
        206, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        174, // Map Color
        IT_COTTON_CANDY, // Proximity Refusal 1
        IT_TOFFEE_QUARRY, // Proximity Refusal 2
        IT_SUGAR_MINE, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_CANDY, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_SUGAR, 256, // Input(1): Cargo, Multiplier
        CT_TOFFEE, 256, // Input(2): Cargo, Multiplier
        CT_COTTON_CANDY, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_CANDY_FACTORY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Battery Farm
        _tile_table_battery_farm, // Tile Table
        {}, // Sounds table
        187, // Cost Multiplier
        0xB3333333, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 4, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        39, // Map Color
        IT_TOY_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_BATTERIES, 11, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        30, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Organic, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_BATTERY_FARM, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_FARM, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_FARM // Production Decrease Text
    ),

    MI( // Cola Wells
        _tile_table_cola_wells, // Tile Table
        {}, // Sounds table
        193, // Cost Multiplier
        0x99999999, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        55, // Map Color
        IT_FIZZY_DRINK_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_COLA, 12, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_COLA_WELLS, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Toy Shop
        _tile_table_toy_shop, // Tile Table
        {}, // Sounds table
        133, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 4, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        208, // Map Color
        IT_TOY_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_INVALID, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_TOYS, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        INDUSTRYLIFE_BLACK_HOLE, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        IndustryBehaviour::OnlyNearTown, // Industry Behavior
        STR_INDUSTRY_NAME_TOY_SHOP, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Toy Factory
        _tile_table_toy_factory, // Tile Table
        {}, // Sounds table
        163, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        10, // Map Color
        IT_PLASTIC_FOUNTAINS, // Proximity Refusal 1
        IT_BATTERY_FARM, // Proximity Refusal 2
        IT_TOY_SHOP, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_TOYS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_PLASTIC, 256, // Input(1): Cargo, Multiplier
        CT_BATTERIES, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_TOY_FACTORY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Plastic Fountain
        _tile_table_plastic_fountain, // Tile Table
        _plastic_mine_sounds, // Sounds table
        192, // Cost Multiplier
        0xA6666666, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        37, // Map Color
        IT_TOY_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_PLASTIC, 14, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_PLASTIC_FOUNTAINS, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Fizzy Drink Factory
        _tile_table_fizzy_drink, // Tile Table
        {}, // Sounds table
        177, // Cost Multiplier
        0xFFFFFFFF, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 4, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        184, // Map Color
        IT_COLA_WELLS, // Proximity Refusal 1
        IT_BUBBLE_GENERATOR, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_FIZZY_DRINKS, 0, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_COLA, 256, // Input(1): Cargo, Multiplier
        CT_BUBBLES, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Processing, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_FIZZY_DRINK_FACTORY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_SUPPLY_PROBLEMS, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Bubble Generator
        _tile_table_bubble_generator, // Tile Table
        {}, // Sounds table
        203, // Cost Multiplier
        0xB3333333, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        152, // Map Color
        IT_FIZZY_DRINK_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::BubbleGen, // Check Procedure Index
        CT_BUBBLES, 13, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_BUBBLE_GENERATOR, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Toffee Quarry
        _tile_table_toffee_quarry, // Tile Table
        {}, // Sounds table
        213, // Cost Multiplier
        0xCCCCCCCC, // Prospecting Chance
        0, 0, 0, 3, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 5, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        194, // Map Color
        IT_CANDY_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_TOFFEE, 10, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_TOFFEE_QUARRY, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    ),

    MI( // Sugar Mine
        _tile_table_sugar_mine, // Tile Table
        {}, // Sounds table
        210, // Cost Multiplier
        0xBFFFFFFF, // Prospecting Chance
        0, 0, 0, 2, // Appear Chance Ingame (Temperate, Arctic, Tropic, Toyland)
        0, 0, 0, 4, // Appear Chance Random (Temperate, Arctic, Tropic, Toyland)
        15, // Map Color
        IT_CANDY_FACTORY, // Proximity Refusal 1
        IT_INVALID, // Proximity Refusal 2
        IT_INVALID, // Proximity Refusal 3
        IndustryCheck::None, // Check Procedure Index
        CT_SUGAR, 11, // Output(1): Cargo, Rate
        CT_INVALID, 0, // Output(2): Cargo, Rate
        5, // Minimum Cargo moved to station
        CT_INVALID, 256, // Input(1): Cargo, Multiplier
        CT_INVALID, 256, // Input(2): Cargo, Multiplier
        CT_INVALID, 256, // Input(3): Cargo, Multiplier
        IndustryLifeType::Extractive, // Industry Life
        LandscapeType::Toyland, // Climate Availability
        {}, // Industry Behavior
        STR_INDUSTRY_NAME_SUGAR_MINE, // Name
        STR_NEWS_INDUSTRY_CONSTRUCTION, // New Text
        STR_NEWS_INDUSTRY_CLOSURE_GENERAL, // Closure Text
        STR_NEWS_INDUSTRY_PRODUCTION_INCREASE_GENERAL, // Production Increase Text
        STR_NEWS_INDUSTRY_PRODUCTION_DECREASE_GENERAL // Production Decrease Text
    )
    //endregion
};
#undef MI

static CONSTINIT_TABLE const IndustryTileSpec _origin_industry_tile_specs[NEW_INDUSTRYTILEOFFSET] = {
    /* Coal Mine */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, true},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Power Station */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 8, CT_COAL, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Sawmill */
    {1, CT_PASSENGERS, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 8, CT_WOOD, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Forest Artic, temperate */
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, 17, INDUSTRYTILE_NOANIM, false}, ///< Chopping forest
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, 16, false}, ///< Growing forest

    /* Oil refinery */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 8, CT_OIL, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 0, CT_INVALID, false},

    /* Oil Rig */
    {0, CT_INVALID, 8, CT_PASSENGERS, false},
    {0, CT_INVALID, 8, CT_MAIL, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Oil Wells arctic, temperate and sub-tropical */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, true},
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, true},
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, true},

    /* Farm tropic, arctic and temperate */
    {1, CT_PASSENGERS, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Factory temperate */
    {
        8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, 8, CT_STEEL, SLOPE_STEEP, INDUSTRYTILE_NOANIM,
        INDUSTRYTILE_NOANIM, false
    },
    {
        8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, 8, CT_STEEL, SLOPE_STEEP, INDUSTRYTILE_NOANIM,
        INDUSTRYTILE_NOANIM, false
    },
    {
        8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, 8, CT_STEEL, SLOPE_STEEP, INDUSTRYTILE_NOANIM,
        INDUSTRYTILE_NOANIM, false
    },
    {
        8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, 8, CT_STEEL, SLOPE_STEEP, INDUSTRYTILE_NOANIM,
        INDUSTRYTILE_NOANIM, false
    },

    /* Printing works */
    {0, CT_INVALID, 8, CT_PAPER, false},
    {0, CT_INVALID, 8, CT_PAPER, false},
    {0, CT_INVALID, 8, CT_PAPER, false},
    {0, CT_INVALID, 8, CT_PAPER, false},

    /* Copper ore mine */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, true},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 0, CT_INVALID, false},
    {1, CT_PASSENGERS, 0, CT_INVALID, false},

    /* Steel mill */
    {1, CT_PASSENGERS, 8, CT_IRON_ORE, false},
    {1, CT_PASSENGERS, 8, CT_IRON_ORE, false},
    {1, CT_PASSENGERS, 8, CT_IRON_ORE, false},
    {1, CT_PASSENGERS, 8, CT_IRON_ORE, false},
    {1, CT_PASSENGERS, 8, CT_IRON_ORE, false},
    {1, CT_PASSENGERS, 8, CT_IRON_ORE, false},

    /* Bank temperate*/
    {
        1, CT_PASSENGERS, 8, MCT_VALUABLES_GOLD_DIAMONDS, 0, CT_INVALID, SLOPE_E, INDUSTRYTILE_NOANIM,
        INDUSTRYTILE_NOANIM, false
    },
    {
        1, CT_PASSENGERS, 8, MCT_VALUABLES_GOLD_DIAMONDS, 0, CT_INVALID, SLOPE_S, INDUSTRYTILE_NOANIM,
        INDUSTRYTILE_NOANIM, false
    },

    /* Food processing plant, tropic and arctic. CT_MAIZE or CT_WHEAT, CT_LIVESTOCK or CT_FRUIT*/
    {8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, false},
    {8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, false},
    {8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, false},
    {8, MCT_GRAIN_WHEAT_MAIZE, 8, MCT_LIVESTOCK_FRUIT, false},

    /* Paper mill */
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},
    {0, CT_INVALID, 8, CT_WOOD, false},

    /* Gold mine */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, true},

    /* Bank Sub Arctic */
    {
        0, CT_INVALID, 8, MCT_VALUABLES_GOLD_DIAMONDS, 0, CT_INVALID, SLOPE_E, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM,
        false
    },
    {
        0, CT_INVALID, 8, MCT_VALUABLES_GOLD_DIAMONDS, 0, CT_INVALID, SLOPE_S, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM,
        false
    },

    /* Diamond mine */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Iron ore Mine */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Fruit plantation */
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Rubber plantation */
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Water supply */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Water tower */
    {0, CT_INVALID, 8, CT_WATER, false},

    /* Factory (sub-tropical) */
    {8, CT_COPPER_ORE, 8, CT_RUBBER, 8, CT_WOOD, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},
    {8, CT_COPPER_ORE, 8, CT_RUBBER, 8, CT_WOOD, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},
    {8, CT_COPPER_ORE, 8, CT_RUBBER, 8, CT_WOOD, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},
    {8, CT_COPPER_ORE, 8, CT_RUBBER, 8, CT_WOOD, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},

    /* Lumber mill */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Candyfloss forest */
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, 130, INDUSTRYTILE_NOANIM, false},
    ///< Chopping candyfloss
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, 129, false}, ///< Growing candyfloss

    /* Sweet factory */
    {8, CT_COTTON_CANDY, 8, CT_TOFFEE, 8, CT_SUGAR, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},
    {8, CT_COTTON_CANDY, 8, CT_TOFFEE, 8, CT_SUGAR, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},
    {8, CT_COTTON_CANDY, 8, CT_TOFFEE, 8, CT_SUGAR, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},
    {8, CT_COTTON_CANDY, 8, CT_TOFFEE, 8, CT_SUGAR, SLOPE_STEEP, INDUSTRYTILE_NOANIM, INDUSTRYTILE_NOANIM, false},

    /* Battery farm */
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, 136, INDUSTRYTILE_NOANIM, false}, ///< Reaping batteries
    {0, CT_INVALID, 0, CT_INVALID, 0, CT_INVALID, SLOPE_STEEP, INDUSTRYTILE_NOANIM, 135, false}, ///< Growing batteries

    /* Cola wells */
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Toy shop */
    {0, CT_INVALID, 8, CT_TOYS, false},
    {0, CT_INVALID, 8, CT_TOYS, false},
    {0, CT_INVALID, 8, CT_TOYS, false},
    {0, CT_INVALID, 8, CT_TOYS, false},

    /* Toy factory */
    {8, CT_BATTERIES, 8, CT_PLASTIC, false},
    {8, CT_BATTERIES, 8, CT_PLASTIC, false},
    {8, CT_BATTERIES, 8, CT_PLASTIC, false},
    {8, CT_BATTERIES, 8, CT_PLASTIC, false},
    {8, CT_BATTERIES, 8, CT_PLASTIC, false},
    {8, CT_BATTERIES, 8, CT_PLASTIC, false},

    /* Plastic Fountain */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Fizzy drink factory */
    {8, CT_BUBBLES, 8, CT_COLA, false},
    {8, CT_BUBBLES, 8, CT_COLA, false},
    {8, CT_BUBBLES, 8, CT_COLA, false},
    {8, CT_BUBBLES, 8, CT_COLA, false},

    /* Bubble generator */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Toffee quarry */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},

    /* Sugar mine */
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
    {0, CT_INVALID, 0, CT_INVALID, false},
};

#endif /* BUILD_INDUSTRY_H */
