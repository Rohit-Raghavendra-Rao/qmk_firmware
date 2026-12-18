/*
Based on original code by Cole Smith <cole@boadsource.xyz>
Copyright 2022 Cole Smith

Modifications by Milan Stojanovic for SZR35 default.

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include "action.h"
#include "action_layer.h"
#include "keycodes.h"
#include "keymap_us.h"
#include "quantum_keycodes.h"
#include QMK_KEYBOARD_H

#define TAPPING_TOGGLE 1

#define GNA_LAY TT(_GUI_NAV)
#define NUM_LAY TT(_NUM)
#define SYM_LAY TT(_SYM)
#define MOU_LAY TT(_MOUSE)
#define FN_LAY TT(_FUNC)
#define GM_LAY TT(_GAME)
#define SPE_LAY TT(_SPEC)
#define GMG_LAY TT(_GAMG)

#define K_LALT_N LALT_T(KC_N)
#define K_LGUI_R LGUI_T(KC_R)
#define K_LCTL_T LCTL_T(KC_T)
#define K_LSFT_S LSFT_T(KC_S)
#define K_RSFT_H RSFT_T(KC_H)
#define K_RCTL_A RCTL_T(KC_A)
#define K_RGUI_E RGUI_T(KC_E)
#define K_LALT_I LALT_T(KC_I)
// #define K_RALT_I RALT_T(KC_I)

#define K_LALT_GR LALT_T(KC_GRV)
#define K_LGUI_MS LGUI_T(KC_MINS)
#define K_LCTL_LBR LCTL_T(KC_LBRC)
#define K_LSFT_RBR LSFT_T(KC_RBRC)
#define K_RSFT_DOT RSFT_T(KC_DOT)
#define K_RCTL_SLSH RCTL_T(KC_SLSH)
#define K_RGUI_EQL RGUI_T(KC_EQL)
#define K_LALT_SCLN LALT_T(KC_SCLN)

#define K_LALT_1 LALT_T(KC_1)
#define K_LGUI_2 LGUI_T(KC_2)
#define K_LCTL_3 LCTL_T(KC_3)
#define K_LSFT_4 LSFT_T(KC_4)
#define K_RSFT_7 RSFT_T(KC_7)
#define K_RCTL_8 RCTL_T(KC_8)
#define K_RGUI_9 RGUI_T(KC_9)
#define K_LALT_0 LALT_T(KC_0)

enum layers {
    _GALLIUM,
    _SYM,
    _NUM,
    _GUI_NAV,
    _FUNC,
    _MOUSE,
    _GAME,
    _SPEC,
    _GAMG,
};

void leader_start_user(void) {
    // Do something when the leader key is pressed
}

void leader_end_user(void) {
    if (leader_sequence_two_keys(KC_C, KC_C)) {
        // Leader, f => Types the below string
        tap_code16(KC_CAPS);
    }
    // expendable if space is low since wincompose can replace this on Windows
    // The case is different for Linux but can check if similar software exists
    else if (leader_sequence_two_keys(KC_S, KC_H)) {
        send_unicode_string("¯\\\\\\_(ツ)\\_/¯");
    } else if (leader_sequence_two_keys(KC_T, KC_F)) {
        send_unicode_string("(╯°□°)╯︵ ┻━┻");
    } else if (leader_sequence_two_keys(KC_U, KC_F)) {
        send_unicode_string("┬─┬ノ( º _ ºノ)");
    } else if (leader_sequence_two_keys(KC_A, KC_N)) {
        send_unicode_string("ಠ_ಠ");
    } else if (leader_sequence_two_keys(KC_U, KC_N)) {
        send_unicode_string("≠");
    } else if (leader_sequence_two_keys(KC_A, KC_E)) {
        send_unicode_string("Æ");
    } else if (leader_sequence_two_keys(KC_S, KC_N)) {
        send_unicode_string("(⌐▨_▨)");
    }
}

// const keypos_t PROGMEM hand_swap_config[MATRIX_ROWS][MATRIX_COLS] = {
//   {{4, 4}, {3, 4}, {2, 4}, {1, 4}, {0, 4}},
//   {{4, 5}, {3, 5}, {2, 5}, {1, 5}, {0, 5}},
//   {{4, 6}, {3, 6}, {2, 6}, {1, 6}, {0, 6}},
//   {{4, 7}, {3, 7}, {2, 7}, {1, 7}, {0, 7}},
//   {{4, 0}, {3, 0}, {2, 0}, {1, 0}, {0, 0}},
//   {{4, 1}, {3, 1}, {2, 1}, {1, 1}, {0, 1}},
//   {{4, 2}, {3, 2}, {2, 2}, {1, 2}, {0, 2}},
//   {{4, 3}, {3, 3}, {2, 3}, {1, 3}, {0, 3}},
// };
//
layer_state_t layer_state_set_user(layer_state_t state) {
    switch (get_highest_layer(state)) {
        case _GALLIUM:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_FLOWER_BLOOMING);
            break;
        case _SYM:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_HUE_PENDULUM);
            break;
        case _NUM:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_RAINBOW_MOVING_CHEVRON);
            break;
        case _GUI_NAV:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_RIVERFLOW);
            break;
        case _FUNC:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_RAINBOW_BEACON);
            break;
        case _MOUSE:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_CYCLE_PINWHEEL);
            break;
        case _GAME:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_CYCLE_ALL);
            break;
        case _SPEC:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_JELLYBEAN_RAINDROPS);
            break;
        default:
            break;
    }
    return state;
}

void keyboard_post_init_user(void) {
    layer_state_set_user(layer_state);
}

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
//    ┌──────────┬──────────┬──────────┬──────────┬─────────┐   ┌─────────┬──────────┬──────────┬──────────┬──────────┐
//    │    b     │    l     │    d     │    c     │    v    │   │    j    │    y     │    o     │    u     │   esc    │
//    ├──────────┼──────────┼──────────┼──────────┼─────────┤   ├─────────┼──────────┼──────────┼──────────┼──────────┤
//    │ K_LALT_N │ K_LGUI_R │ K_LCTL_T │ K_LSFT_S │    g    │   │    p    │ K_RSFT_H │ K_RCTL_A │ K_RGUI_E │ K_LALT_I │
//    ├──────────┼──────────┼──────────┼──────────┼─────────┤   ├─────────┼──────────┼──────────┼──────────┼──────────┤
//    │    q     │    x     │    m     │    w     │    z    │   │    k    │    f     │   tab    │   bspc   │   ent    │
//    └──────────┴──────────┼──────────┼──────────┼─────────┤   ├─────────┼──────────┼──────────┼──────────┴──────────┘
//                          │ SYM_LAY  │   spc    │ NUM_LAY │   │ NUM_LAY │ GNA_LAY  │ SYM_LAY  │
//                          └──────────┴──────────┴─────────┘   └─────────┴──────────┴──────────┘
[_GALLIUM] = LAYOUT_split_3x5_3(
  KC_B     , KC_L     , KC_D     , KC_C     , KC_V    ,     KC_J    , KC_Y     , KC_O     , KC_U     , KC_ESC  ,
  K_LALT_N , K_LGUI_R , K_LCTL_T , K_LSFT_S , KC_G    ,     KC_P    , K_RSFT_H , K_RCTL_A , K_RGUI_E , K_LALT_I,
  KC_Q     , KC_X     , KC_M     , KC_W     , KC_Z    ,     KC_K    , KC_F     , KC_TAB   , KC_BSPC  , KC_ENT  ,
                        SYM_LAY  , KC_SPC   , NUM_LAY ,     NUM_LAY , GNA_LAY  , SYM_LAY
),

//    ┌──────┬───┬───┬─────┬─────┐   ┌──────┬───┬─────┬────────┬─────────┐
//    │ lctl │ q │ w │  e  │  r  │   │  y   │ u │  i  │   o    │    p    │
//    ├──────┼───┼───┼─────┼─────┤   ├──────┼───┼─────┼────────┼─────────┤
//    │ lsft │ a │ s │  d  │  f  │   │  h   │ j │  k  │   l    │ GMG_LAY │
//    ├──────┼───┼───┼─────┼─────┤   ├──────┼───┼─────┼────────┼─────────┤
//    │ lalt │ z │ x │  c  │  v  │   │  n   │ m │ esc │ GM_LAY │   ent   │
//    └──────┴───┼───┼─────┼─────┤   ├──────┼───┼─────┼────────┴─────────┘
//               │ t │ spc │ tab │   │ lsft │ g │  b  │
//               └───┴─────┴─────┘   └──────┴───┴─────┘
[_GAME] = LAYOUT_split_3x5_3(
  KC_LCTL , KC_Q , KC_W , KC_E   , KC_R   ,     KC_Y    , KC_U , KC_I   , KC_O   , KC_P   ,
  KC_LSFT , KC_A , KC_S , KC_D   , KC_F   ,     KC_H    , KC_J , KC_K   , KC_L   , GMG_LAY,
  KC_LALT , KC_Z , KC_X , KC_C   , KC_V   ,     KC_N    , KC_M , KC_ESC , GM_LAY , KC_ENT ,
                   KC_T , KC_SPC , KC_TAB ,     KC_LSFT , KC_G , KC_B
),

//    ┌─────┬──────┬──────┬──────┬─────┐   ┌─────┬─────┬─────┬─────┬─────────┐
//    │     │      │  up  │      │     │   │     │     │     │     │         │
//    ├─────┼──────┼──────┼──────┼─────┤   ├─────┼─────┼─────┼─────┼─────────┤
//    │     │ left │ down │ rght │     │   │     │     │     │     │ GMG_LAY │
//    ├─────┼──────┼──────┼──────┼─────┤   ├─────┼─────┼─────┼─────┼─────────┤
//    │     │      │      │      │     │   │     │     │     │ no  │         │
//    └─────┴──────┼──────┼──────┼─────┤   ├─────┼─────┼─────┼─────┴─────────┘
//                 │      │      │     │   │     │     │     │
//                 └──────┴──────┴─────┘   └─────┴─────┴─────┘
[_GAMG] = LAYOUT_split_3x5_3(
  _______ , _______ , KC_UP   , _______  , _______ ,     _______ , _______ , _______ , _______ , _______,
  _______ , KC_LEFT , KC_DOWN , KC_RIGHT , _______ ,     _______ , _______ , _______ , _______ , GMG_LAY,
  _______ , _______ , _______ , _______  , _______ ,     _______ , _______ , _______ , KC_NO   , _______,
                      _______ , _______  , _______ ,     _______ , _______ , _______
),

//    ┌───────────┬───────────┬────────────┬────────────┬───┐   ┌────┬────────────┬─────────────┬────────────┬─────────────┐
//    │     !     │     @     │     #      │     $      │ % │   │ ^  │     &      │      *      │     (      │      )      │
//    ├───────────┼───────────┼────────────┼────────────┼───┤   ├────┼────────────┼─────────────┼────────────┼─────────────┤
//    │ K_LALT_GR │ K_LGUI_MS │ K_LCTL_LBR │ K_LSFT_RBR │ \ │   │ ?  │ K_RSFT_DOT │ K_RCTL_SLSH │ K_RGUI_EQL │ K_LALT_SCLN │
//    ├───────────┼───────────┼────────────┼────────────┼───┤   ├────┼────────────┼─────────────┼────────────┼─────────────┤
//    │     '     │     "     │     +      │     :      │ , │   │ |  │     ~      │      _      │     <      │      >      │
//    └───────────┴───────────┼────────────┼────────────┼───┤   ├────┼────────────┼─────────────┼────────────┴─────────────┘
//                            │  SYM_LAY   │     {      │ } │   │ no │    bspc    │   SYM_LAY   │
//                            └────────────┴────────────┴───┘   └────┴────────────┴─────────────┘
[_SYM] = LAYOUT_split_3x5_3(
  KC_EXLM   , KC_AT     , KC_HASH    , KC_DLR     , KC_PERC ,     KC_CIRC , KC_AMPR    , KC_ASTR     , KC_LPRN    , KC_RPRN    ,
  K_LALT_GR , K_LGUI_MS , K_LCTL_LBR , K_LSFT_RBR , KC_BSLS ,     KC_QUES , K_RSFT_DOT , K_RCTL_SLSH , K_RGUI_EQL , K_LALT_SCLN,
  KC_QUOT   , KC_DQUO   , KC_PLUS    , KC_COLN    , KC_COMM ,     KC_PIPE , KC_TILD    , KC_UNDS     , KC_LT      , KC_GT      ,
                          SYM_LAY    , KC_LCBR    , KC_RCBR ,     KC_NO   , KC_BSPC    , SYM_LAY
),

//    ┌──────────┬──────────┬──────────┬──────────┬─────────┐   ┌─────────┬──────────┬──────────┬──────────┬──────────┐
//    │    no    │    no    │    .     │    no    │   no    │   │   no    │    /     │    no    │    no    │    no    │
//    ├──────────┼──────────┼──────────┼──────────┼─────────┤   ├─────────┼──────────┼──────────┼──────────┼──────────┤
//    │ K_LALT_1 │ K_LGUI_2 │ K_LCTL_3 │ K_LSFT_4 │    5    │   │    6    │ K_RSFT_7 │ K_RCTL_8 │ K_RGUI_9 │ K_LALT_0 │
//    ├──────────┼──────────┼──────────┼──────────┼─────────┤   ├─────────┼──────────┼──────────┼──────────┼──────────┤
//    │    no    │    no    │   esc    │    -     │  bspc   │   │ QK_LEAD │    _     │    no    │  GM_LAY  │    no    │
//    └──────────┴──────────┼──────────┼──────────┼─────────┤   ├─────────┼──────────┼──────────┼──────────┴──────────┘
//                          │  FN_LAY  │   spc    │ NUM_LAY │   │ NUM_LAY │   ent    │ SPE_LAY  │
//                          └──────────┴──────────┴─────────┘   └─────────┴──────────┴──────────┘
[_NUM] = LAYOUT_split_3x5_3(
  KC_NO    , KC_NO    , KC_DOT   , KC_NO    , KC_NO   ,     KC_NO   , KC_SLSH  , KC_NO    , KC_NO    , KC_NO   ,
  K_LALT_1 , K_LGUI_2 , K_LCTL_3 , K_LSFT_4 , KC_5    ,     KC_6    , K_RSFT_7 , K_RCTL_8 , K_RGUI_9 , K_LALT_0,
  KC_NO    , KC_NO    , KC_ESC   , KC_MINS  , KC_BSPC ,     QK_LEAD , KC_UNDS  , KC_NO    , GM_LAY   , KC_NO   ,
                        FN_LAY   , KC_SPC   , NUM_LAY ,     NUM_LAY , KC_ENT   , SPE_LAY
),

//    ┌──────┬──────┬──────┬─────────┬──────┐   ┌────────────────┬──────┬─────────┬──────┬──────┐
//    │ bRID │ bRIU │ sCRL │ UC_NEXT │ pscr │   │      paus      │ ins  │   nUM   │ vold │ volu │
//    ├──────┼──────┼──────┼─────────┼──────┤   ├────────────────┼──────┼─────────┼──────┼──────┤
//    │  no  │  no  │  no  │   no    │ del  │   │ www_favourites │ lsft │  lctl   │ lgui │ lalt │
//    ├──────┼──────┼──────┼─────────┼──────┤   ├────────────────┼──────┼─────────┼──────┼──────┤
//    │ spc  │ ent  │ esc  │ QK_LEAD │ bspc │   │       no       │  no  │   no    │  no  │  no  │
//    └──────┴──────┼──────┼─────────┼──────┤   ├────────────────┼──────┼─────────┼──────┴──────┘
//                  │  no  │   no    │  no  │   │       no       │  no  │ SPE_LAY │
//                  └──────┴─────────┴──────┘   └────────────────┴──────┴─────────┘
[_SPEC] = LAYOUT_split_3x5_3(
  KC_BRID , KC_BRIU , KC_SCRL , UC_NEXT , KC_PSCR ,     KC_PAUS , KC_INS  , KC_NUM  , KC_VOLD , KC_VOLU,
  KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_DEL  ,     KC_WFAV , KC_LSFT , KC_LCTL , KC_LGUI , KC_LALT,
  KC_SPC  , KC_ENT  , KC_ESC  , QK_LEAD , KC_BSPC ,     KC_NO   , KC_NO   , KC_NO   , KC_NO   , KC_NO  ,
                      KC_NO   , KC_NO   , KC_NO   ,     KC_NO   , KC_NO   , SPE_LAY
),

//    ┌──────────┬─────────────┬──────────┬─────────────┬──────────┐   ┌────────────────┬──────────┬──────────┬──────────┬───────────┐
//    │   home   │    pgup     │   pgdn   │     end     │   ent    │   │   www_search   │ LCA(tab) │ MEH(tab) │ LCS(tab) │ LCTL(tab) │
//    ├──────────┼─────────────┼──────────┼─────────────┼──────────┤   ├────────────────┼──────────┼──────────┼──────────┼───────────┤
//    │   left   │     up      │   down   │    rght     │    no    │   │ www_favourites │   lsft   │   lctl   │   lgui   │   lalt    │
//    ├──────────┼─────────────┼──────────┼─────────────┼──────────┤   ├────────────────┼──────────┼──────────┼──────────┼───────────┤
//    │ www_back │ www_refresh │ www_stop │ www_forward │ www_home │   │       no       │   esc    │    no    │    no    │    no     │
//    └──────────┴─────────────┼──────────┼─────────────┼──────────┤   ├────────────────┼──────────┼──────────┼──────────┴───────────┘
//                             │ MOU_LAY  │     no      │    no    │   │       no       │          │    no    │
//                             └──────────┴─────────────┴──────────┘   └────────────────┴──────────┴──────────┘
[_GUI_NAV] = LAYOUT_split_3x5_3(
  KC_HOME , KC_PGUP , KC_PGDN , KC_END   , KC_ENT  ,     KC_WSCH , LCA(KC_TAB) , MEH(KC_TAB) , LCS(KC_TAB) , LCTL(KC_TAB),
  KC_LEFT , KC_UP   , KC_DOWN , KC_RIGHT , KC_NO   ,     KC_WFAV , KC_LSFT     , KC_LCTL     , KC_LGUI     , KC_LALT     ,
  KC_WBAK , KC_WREF , KC_WSTP , KC_WFWD  , KC_WHOM ,     KC_NO   , KC_ESC      , KC_NO       , KC_NO       , KC_NO       ,
                      MOU_LAY , KC_NO    , KC_NO   ,     KC_NO   , KC_TRNS     , KC_NO
),

//    ┌────┬─────┬────────┬─────┬──────┐   ┌──────┬─────┬─────┬─────┬─────┐
//    │ f1 │ f2  │   f3   │ f4  │ lsft │   │ lsft │ f13 │ f14 │ f15 │ f16 │
//    ├────┼─────┼────────┼─────┼──────┤   ├──────┼─────┼─────┼─────┼─────┤
//    │ f5 │ f6  │   f7   │ f8  │ lctl │   │ lctl │ f17 │ f18 │ f19 │ f20 │
//    ├────┼─────┼────────┼─────┼──────┤   ├──────┼─────┼─────┼─────┼─────┤
//    │ f9 │ f10 │  f11   │ f12 │ lgui │   │ lgui │ f21 │ f22 │ f23 │ f24 │
//    └────┴─────┼────────┼─────┼──────┤   ├──────┼─────┼─────┼─────┴─────┘
//               │ FN_LAY │ no  │ lalt │   │ lalt │ no  │ no  │
//               └────────┴─────┴──────┘   └──────┴─────┴─────┘
[_FUNC] = LAYOUT_split_3x5_3(
  KC_F1 , KC_F2  , KC_F3  , KC_F4  , KC_LSFT ,     KC_LSFT , KC_F13 , KC_F14 , KC_F15 , KC_F16,
  KC_F5 , KC_F6  , KC_F7  , KC_F8  , KC_LCTL ,     KC_LCTL , KC_F17 , KC_F18 , KC_F19 , KC_F20,
  KC_F9 , KC_F10 , KC_F11 , KC_F12 , KC_LGUI ,     KC_LGUI , KC_F21 , KC_F22 , KC_F23 , KC_F24,
                   FN_LAY , KC_NO  , KC_LALT ,     KC_LALT , KC_NO  , KC_NO
),

//    ┌─────────┬─────────┬─────────┬─────────┬────┐   ┌─────────┬─────────┬─────────┬─────────┬─────────┐
//    │  lalt   │  rgui   │  rctl   │  rsft   │ no │   │   no    │  lsft   │  lctl   │  lgui   │  lalt   │
//    ├─────────┼─────────┼─────────┼─────────┼────┤   ├─────────┼─────────┼─────────┼─────────┼─────────┤
//    │ MS_BTN1 │ MS_BTN2 │ MS_BTN3 │ MS_BTN4 │ no │   │   no    │ MS_LEFT │ MS_DOWN │  MS_UP  │ MS_RGHT │
//    ├─────────┼─────────┼─────────┼─────────┼────┤   ├─────────┼─────────┼─────────┼─────────┼─────────┤
//    │ MS_BTN5 │ MS_BTN6 │ MS_BTN7 │ MS_BTN8 │ no │   │   no    │ MS_WHLL │ MS_WHLD │ MS_WHLU │ MS_WHLR │
//    └─────────┴─────────┼─────────┼─────────┼────┤   ├─────────┼─────────┼─────────┼─────────┴─────────┘
//                        │ MOU_LAY │   no    │ no │   │ MS_ACL0 │ MS_ACL1 │ MS_ACL2 │
//                        └─────────┴─────────┴────┘   └─────────┴─────────┴─────────┘
[_MOUSE] = LAYOUT_split_3x5_3(
  KC_LALT , KC_RGUI , KC_RCTL , KC_RSFT , KC_NO ,     KC_NO   , KC_LSFT , KC_LCTL , KC_LGUI , KC_LALT,
  MS_BTN1 , MS_BTN2 , MS_BTN3 , MS_BTN4 , KC_NO ,     KC_NO   , MS_LEFT , MS_DOWN , MS_UP   , MS_RGHT,
  MS_BTN5 , MS_BTN6 , MS_BTN7 , MS_BTN8 , KC_NO ,     KC_NO   , MS_WHLL , MS_WHLD , MS_WHLU , MS_WHLR,
                      MOU_LAY , KC_NO   , KC_NO ,     MS_ACL0 , MS_ACL1 , MS_ACL2
)
};
// clang-format on
