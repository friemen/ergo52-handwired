#include QMK_KEYBOARD_H
#include "stdio.h"

// WATCHOUT: using SAFE_RANGE just didn't work
#define KEYMAP_SAFE_RANGE 23842

enum custom_layers {
  _QWERTY = 0,
  _FN,
  _NAV,
  _MPOINT,
  _MWHEEL,
  _UMLAUTS,
  _NUM,
  _SYM,
  _TEXT
};

enum custom_keycodes {
  M_UMLA = KEYMAP_SAFE_RANGE,
  M_UMLO,
  M_UMLU,
  M_ESZETT,
  M_EURO,
  M_POUND,
  M_YEN,
  M_PARA,
  M_DEGR,
  M_LTLT,
  M_GTGT,
  M_BFNBGBM,
  M_DTKW,
  M_DTMS,
  M_IDWQSHB,
  M_IDWBVG,
  M_OVSMSUP,
  M_SNAPS,
  M_WHEREBY
};

#define COMP_UML   OSL(_UMLAUTS)
#define Q_MPOINT   LT(_MPOINT, KC_Q)
#define W_MWHEEL   LT(_MWHEEL, KC_W)
#define GRV_LSFT   MT(MOD_LSFT, KC_GRV)
#define A_CTL      MT(MOD_LCTL, KC_A)
#define S_GUI      MT(MOD_LGUI, KC_S)
#define D_ALT      MT(MOD_LALT, KC_D)
#define F_FN       LT(_FN, KC_F)
#define J_FN       LT(_FN, KC_J)
#define K_ALT      MT(MOD_LALT, KC_K)
#define L_GUI      MT(MOD_RGUI, KC_L)
#define P_CTL      MT(MOD_RCTL, KC_P)
#define MINS_RSFT  MT(MOD_RSFT, KC_MINS)
#define CTL_PLUS   LCTL(KC_PLUS)
#define CTL_MINS   LCTL(KC_MINUS)
#define CTL_PGUP   LCTL(KC_PGUP)
#define CTL_PGDN   LCTL(KC_PGDN)
#define APP_NUM    LT(_NUM, KC_APP)
#define MINS_SYM   LT(_SYM, KC_MINS)
#define SPC_SYM    LT(_SYM, KC_SPC)
#define ENT_NAV    LT(_NAV, KC_ENT)
#define X_COMPOSE  X_SCRL    // this must match the setxkbmap -option "compose:sclk"


// ERGO52
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [_QWERTY] = LAYOUT_default(
    KC_ESC,    KC_1,      KC_2,      KC_3,      KC_4,      KC_5,      KC_6,      KC_7,      KC_8,      KC_9,      KC_0,      KC_BSPC, \
    KC_TAB,    Q_MPOINT,  W_MWHEEL,  KC_E,      KC_R,      KC_T,      KC_Y,      KC_U,      KC_I,      KC_O,      KC_SCLN,   KC_DEL,  \
    KC_LSFT,   A_CTL,     S_GUI,     D_ALT,     F_FN,      KC_G,      KC_H,      J_FN,      K_ALT,     L_GUI,     P_CTL,     KC_RSFT, \
    COMP_UML,  KC_Z,      KC_X,      KC_C,      KC_V,      KC_B,      KC_N,      KC_M,      KC_COMM,   KC_DOT,    KC_SLSH,   COMP_UML,\
                                                APP_NUM,   MINS_SYM,  SPC_SYM,   ENT_NAV \
  ),

  [_FN] = LAYOUT_default(
    _______,   KC_F1,     KC_F2,     KC_F3,     KC_F4,     KC_F5,     KC_F6,     KC_F7,     KC_F8,     KC_F9,     KC_F10,    _______, \
    KC_CAPS,   KC_F11,    KC_F12,    KC_NO,     KC_BRIU,  OSL(_TEXT), _______,   _______,   KC_UP,     KC_PGUP,   KC_PGDN,   KC_INS,  \
    _______,   KC_NUM,    KC_PSCR,   KC_NO,     KC_BRID,   _______,   KC_HOME,   KC_LEFT,   KC_DOWN,   KC_RIGHT,  KC_END,    KC_ENT,  \
    QK_BOOT,   CTL_MINS,  CTL_PLUS,  KC_MPRV,   KC_MPLY,   KC_MNXT,   CTL_PGUP,  CTL_PGDN,  KC_VOLD,   KC_VOLU,   KC_MUTE,   TG(_NAV),\
                                                _______,   KC_MINS,   KC_SPC,    KC_ENT  \
  ),

  [_NAV] = LAYOUT_default(
   TG(_NAV),   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
    _______,   _______,   _______,   KC_W,      _______,   _______,   _______,   _______,   KC_UP,     KC_PGUP,   KC_PGDN,   KC_DEL,  \
    _______,   KC_ESC,    KC_A,      KC_S,      KC_D,      _______,   KC_HOME,   KC_LEFT,   KC_DOWN,   KC_RIGHT,  KC_END,    KC_ENT,  \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   TG(_NAV),\
                                                KC_SPC,    KC_ENT,    _______,   _______  \
  ),

  [_MPOINT] = LAYOUT_default(
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   MS_UP,     _______,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   MS_LEFT,   MS_DOWN,   MS_RGHT,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
                                                MS_BTN1,   MS_BTN2,   MS_BTN1,   MS_BTN2 \
  ),

  [_MWHEEL] = LAYOUT_default(
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   MS_WHLU,   _______,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   MS_WHLL,   MS_WHLD,   MS_WHLR,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
                                                _______,   _______,   _______,   _______ \
  ),

  [_UMLAUTS] = LAYOUT_default(
    TG(_UMLAUTS), M_DEGR, _______,   M_PARA,    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
    _______,   _______,   _______,   M_EURO,    _______,   _______,   M_YEN,     M_UMLU,    _______,   M_UMLO,    _______,   _______, \
    _______,   M_UMLA,    M_ESZETT,  KC_DLR,    _______,   _______,   _______,   _______,   _______,   _______,   M_POUND,   _______, \
    KC_SCRL,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   M_LTLT,    M_GTGT,    _______,   KC_SCRL, \
                                                _______,   _______,   _______,   _______ \
  ),

  [_NUM] = LAYOUT_default(
    TG(_NUM),  KC_KP_1,   KC_KP_2,   KC_KP_3,   KC_KP_4,   KC_KP_5,   KC_KP_6,   KC_KP_7,   KC_KP_8,   KC_KP_9,   KC_EQL,    _______, \
    _______,   KC_KP_4,   KC_KP_5,   KC_KP_6,   _______,   _______,   _______,   KC_KP_4,   KC_KP_5,   KC_KP_6,   KC_PLUS,   KC_ASTR, \
    _______,   KC_KP_7,   KC_KP_8,   KC_KP_9,   _______,   _______,   KC_COLN,   KC_KP_1,   KC_KP_2,   KC_KP_3,   KC_MINS,   KC_QUOT, \
    _______,   KC_KP_0,   _______,   _______,   _______,   _______,   _______,   KC_KP_0,   KC_COMM,   KC_DOT,    KC_SLSH,   KC_ENT,  \
                                                _______,   _______,   _______,   _______ \
  ),

  [_SYM] = LAYOUT_default(
    _______,   KC_EXLM,   KC_AT,     KC_HASH,   KC_DLR,    KC_PERC,   KC_CIRC,   KC_AMPR,   KC_LCBR,   KC_RCBR,   KC_EQL,    _______, \
    _______,   KC_ASTR,   KC_PIPE,   KC_GRV,    KC_HASH,   KC_COMM,   KC_AT,     KC_HASH,   KC_LBRC,   KC_RBRC,   KC_PLUS,   KC_ASTR, \
    _______,   KC_COLN,   KC_TILD,   KC_DQUO,   KC_MINS,   KC_DOT,    KC_EXLM,   KC_MINS,   KC_LPRN,   KC_RPRN,   KC_MINS,   KC_QUOT, \
    _______,   KC_SCLN,   KC_BSLS,   KC_QUOT,   KC_UNDS,   KC_QUES,   KC_PERC,   KC_UNDS,   KC_LT,     KC_GT,     KC_SLSH,   _______, \
                                                _______,   _______,   _______,   _______ \
  ),

  [_TEXT] = LAYOUT_default(
    _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \
    _______,   _______,  M_WHEREBY,  _______,   _______,   _______,   _______,   _______,   M_IDWQSHB, M_OVSMSUP, _______,   _______, \
    _______,   _______,   M_SNAPS,   M_DTMS,    _______,   M_IDWBVG,  _______,   _______,   M_DTKW,    _______,   _______,   _______, \
    _______,   _______,   _______,   _______,   _______,  M_BFNBGBM,  _______,   _______,   _______,   _______,   _______,   _______, \
                                                _______,   _______,   _______,   _______ \
  )

  /* [_NEWLAYER] = LAYOUT_default( */
  /*   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \ */
  /*   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \ */
  /*   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \ */
  /*   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______,   _______, \ */
  /*                                               _______,   _______,   _______,   _______     \ */
  /* ) */
};



// right after keyboard init
void keyboard_post_init_user() {
  // layer_on(_MODS);
}


// macros
void compose_umlaut(char *umlaut) {
  bool is_shift = keyboard_report->mods & (MOD_BIT(KC_LSFT) | MOD_BIT(KC_RSFT));
  if (is_shift) {
    SEND_STRING(SS_TAP(X_COMPOSE) SS_TAP(X_QUOT));
  } else {
    SEND_STRING(SS_TAP(X_COMPOSE) SS_LSFT(SS_TAP(X_QUOT)));
  }
  send_string(umlaut);
};


#define COMPOSE(KC,SEQUENCE) \
  case KC: \
    if (record->event.pressed) { \
      SEND_STRING(SS_TAP(X_COMPOSE) SS_DELAY(50) SEQUENCE); \
      layer_off(_UMLAUTS); \
    } \
    return false;


bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  /* char keycode_string[20]; */
  /* sprintf(keycode_string,"%d  ",keycode); */
  /* send_string(keycode_string); */

  switch (keycode) {
    /* umlauts, currency symbols and other special characters */
  case M_UMLA:
    if (record->event.pressed) {
      compose_umlaut("a");
      layer_off(_UMLAUTS);
    }
    return false;
  case M_UMLO:
    if (record->event.pressed) {
      compose_umlaut("o");
      layer_off(_UMLAUTS);
    }
    return false;
  case M_UMLU:
    if (record->event.pressed) {
      compose_umlaut("u");
      layer_off(_UMLAUTS);
    }
    return false;
  COMPOSE(M_ESZETT, SS_TAP(X_S) SS_TAP(X_S));
  COMPOSE(M_EURO,   SS_TAP(X_E) SS_TAP(X_EQL));
  COMPOSE(M_POUND,  SS_TAP(X_L) SS_TAP(X_MINS));
  COMPOSE(M_YEN,    SS_TAP(X_Y) SS_TAP(X_MINS));
  COMPOSE(M_PARA,   SS_TAP(X_O) SS_TAP(X_S));
  COMPOSE(M_DEGR,   SS_TAP(X_O) SS_TAP(X_O));
  COMPOSE(M_LTLT,   SS_LSFT(SS_TAP(X_COMMA) SS_TAP(X_COMMA)));
  COMPOSE(M_GTGT,   SS_LSFT(SS_TAP(X_DOT) SS_TAP(X_DOT)));
    /* text entering macros */
  case M_BFNBGBM:
    if (record->event.pressed) {
      SEND_STRING("BFNBGBM-");
    }
    return true;
  case M_DTKW:
    if (record->event.pressed) {
      SEND_STRING("DTKW-");
    }
    return true;
  case M_DTMS:
    if (record->event.pressed) {
      SEND_STRING("DTMS-");
    }
    return true;
  case M_IDWBVG:
    if (record->event.pressed) {
      SEND_STRING("IDWBVG-");
    }
    return true;
  case M_IDWQSHB:
    if (record->event.pressed) {
      SEND_STRING("IDWQSHB-");
    }
    return true;
  case M_OVSMSUP:
    if (record->event.pressed) {
      SEND_STRING("OVSMSUP-");
    }
    return true;
  case M_SNAPS:
    if (record->event.pressed) {
      SEND_STRING("SNAPSHOT");
    }
    return true;
  case M_WHEREBY:
    if (record->event.pressed) {
      SEND_STRING("https://doctronic.whereby.com/falko");
    }
    return true;
  default:
    return true;
  }
};

// reacting on layer change

layer_state_t layer_state_set_user(layer_state_t state) {
  /* char state_string[20]; */
  /* sprintf(state_string,"%lu  ", state); */
  /* send_string(state_string); */

  // turn numlock on in _NUM layer
  bool numlock = host_keyboard_led_state().num_lock;
  if (state & (1 << _NUM)) {
    if (!numlock) {
      SEND_STRING(SS_TAP(X_NUM));
    }
  } else {
    if (numlock) {
      SEND_STRING(SS_TAP(X_NUM));
    }
  }
  return state;
};
