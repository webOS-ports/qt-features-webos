// Copyright (c) 2017-2024 LG Electronics, Inc.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
// http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.
//
// SPDX-License-Identifier: Apache-2.0

#ifndef WEBOS_KEYMAP_P_H
#define WEBOS_KEYMAP_P_H

// Keymap for WebOS specific
// { keycode, unicode, qtcode, modifiers, flags, special }
const QEvdevKeyboardMap::Mapping webos_keymap[] = {
    { 122, 0xffff, Qt::Key_Hangul,  0x00, 0x00, 0x0000 }, // Hangul
    { 125, 0xffff, Qt::Key_Super_L, 0x00, 0x00, 0x0000 }, // LEFT_META (Windows key)

    // The hardware toolbelt of a phone with physical call keys. Qt's default
    // table has none of these, so without them the keys never become Qt key
    // events at all. What each one is used for is decided per device, above
    // this layer: these are the keycodes' own meanings, not one phone's labels.
    { 158, 0xffff, Qt::Key_Back,     0x00, 0x00, 0x0000 }, // KEY_BACK
    { 172, 0xffff, Qt::Key_HomePage, 0x00, 0x00, 0x0000 }, // KEY_HOMEPAGE
    { 231, 0xffff, Qt::Key_Call,     0x00, 0x00, 0x0000 }, // KEY_SEND
    { 580, 0xffff, Qt::Key_Menu,     0x00, 0x00, 0x0000 }, // KEY_APPSELECT

    // Sym tapped on its own, on a keyboard whose Sym selects the layer
    // printed on the key faces rather than acting as a modifier; see the
    // bbqX0kbd patches. Key_Launch0 carries no meaning of its own, which
    // leaves what the key does to the layer that knows the keyboard.
    { 585, 0xffff, Qt::Key_Launch0,  0x00, 0x00, 0x0000 }, // KEY_EMOJI_PICKER

    // The Sym key of the Unihertz Titan Pocket and Titan Slim, which has no
    // layer behind it and reports KEY_COMPOSE. The same key as the one above
    // on another phone, so the same Qt key. Not Key_Multi_key, which is what
    // the keycode is called: Qt's evdev keyboard keeps that one to itself, to
    // start a compose sequence, and the key then never leaves the compositor
    // (measured on a Titan Pocket, 12 Dec 2026).
    { 127, 0xffff, Qt::Key_Launch0,  0x00, 0x00, 0x0000 }, // KEY_COMPOSE

    // Camera and programmable keys. As above, each keycode gets its own Qt
    // key and what the key does is the shell's per-device decision: on one
    // phone KEY_CAMERA is a shutter key, on another a privacy switch.
    // Key_Launch0 is taken by the emoji picker, so the programmable keys
    // start at Key_Launch1.
    { 112, 0xffff, Qt::Key_Launch2,     0x00, 0x00, 0x0000 }, // KEY_MACRO
    { 148, 0xffff, Qt::Key_Launch1,     0x00, 0x00, 0x0000 }, // KEY_PROG1
    { 212, 0xffff, Qt::Key_Camera,      0x00, 0x00, 0x0000 }, // KEY_CAMERA
    { 528, 0xffff, Qt::Key_CameraFocus, 0x00, 0x00, 0x0000 }, // KEY_CAMERA_FOCUS

    // MediaTek's keypad driver reports the programmable key of a phone such
    // as the Unihertz Titan as 250, a code with no name in Linux, from the
    // vendor's device tree. It is the same key KEY_PROG1 is on other phones,
    // so it gets the same Qt key.
    { 250, 0xffff, Qt::Key_Launch1,     0x00, 0x00, 0x0000 }, // MediaTek programmable key

    // The star and pound of a telephone keypad, a candybar phone's only keys
    // besides the digits: the on-screen keyboard's T9 uses them to cycle
    // words and switch modes, and without these entries Qt drops them. They
    // are the characters' own Qt keys, as the digits above them are; what
    // they type is left to the keyboard, so a key that only shares the code
    // types nothing. MediaTek's keypad driver reports star as 227, which
    // Linux calls KEY_SWITCHVIDEOMODE (the mindphone's mtk-kpd: 227 and
    // KEY_NUMERIC_POUND), so a laptop's display-switch key becomes a star
    // that types nothing.
    { 522, 0xffff, Qt::Key_Asterisk,    0x00, 0x00, 0x0000 }, // KEY_NUMERIC_STAR
    { 523, 0xffff, Qt::Key_NumberSign,  0x00, 0x00, 0x0000 }, // KEY_NUMERIC_POUND
    { 227, 0xffff, Qt::Key_Asterisk,    0x00, 0x00, 0x0000 }  // MediaTek keypad star
};

#endif // WEBOS_KEYMAP_P_H
