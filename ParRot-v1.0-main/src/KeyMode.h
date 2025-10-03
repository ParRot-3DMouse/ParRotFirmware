#ifndef _KEYMODE_H_
#define _KEYMODE_H_

#define GET_KEYBOARD 0x02
#define SET_APPCONFIG 0x03
#define SET_APPNAME  0x04
#define SET_KEYCODE 0x05


//---------------
// 平行回転切り替え
//---------------
// 上位ビット
#define SWITCH         0x11
// 下位ビット
#define SWITCH_TOGGLE         0x01  // トグル
#define SWITCH_MOMENTARY      0x02  // 押してる間

//---------------
// DPI
//---------------
// 上位ビット
#define DPI            0x12
// 下位ビット
#define DPI_CYCLE      0x00  // dpiの切り替えはコマンドID:0x07における３つの値を参照
#define DPI_SLOT1      0x01  // 1番
#define DPI_SLOT2      0x02  // 2番
#define DPI_SLOT3      0x03  // 3番

//----------------- 
// レイヤー切り替え
//-----------------
// 上位ビット
#define LAYER          0x13
// 下位ビット
#define LAYER_CYCLE    0x00
#define LAYER1         0x01
#define LAYER2         0x02
#define LAYER3         0x03

//----------------
// アプリ
//----------------
// 上位ビット
#define APPLICATION    0x14  // アプリ番号は下位ビット　コマンドＩＤへ変更予定
// 下位ビット
#define APP_CYCLE      0x00
#define APP1           0x01
#define APP2           0x02
#define APP3           0x03

//--------------
// 各軸固定回転
//--------------
// 上位ビット
#define AXIS_ONLY           0x15
// 下位ビット
#define X_ONLY_TOGGLE       0x01
#define Y_ONLY_TOGGLE       0x02
#define Z_ONLY_TOGGLE       0x03
#define X_ONLY_MOMENTARY    0x11 // 押してる間軸変更
#define Y_ONLY_MOMENTARY    0x12
#define Z_ONLY_MOMENTARY    0x13

//-------------
// viewcube
//-------------
// 上位ビット
#define SHORTCUT_CODE           0x16
// 下位ビット
#define VIEW_HOME               0x01  // ホームビューに移動する
#define VIEW_NEAREST_CUBE       0x02  // 現在の視点から最も近いviewcubeの面に移動する
#define VIEW_CUBE_UP            0x10
#define VIEW_CUBE_DOWN          0x11
#define VIEW_CUBE_LEFT          0x12
#define VIEW_CUBE_RIGHT         0x13
#define VIEW_CUBE_FRONT         0x14
#define VIEW_CUBE_BACK          0x15
#define VIEW_ROTATE_X_90_CW     0x20
#define VIEW_ROTATE_X_90_CCW    0x21
#define VIEW_ROTATE_Y_90_CW     0x22
#define VIEW_ROTATE_Y_90_CCW    0x23
#define VIEW_ROTATE_Z_90_CW     0x24
#define VIEW_ROTATE_Z_90_CCW    0x25

#endif