// ===== 80139614 FUN_80139614 =====

bool FUN_80139614(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x7a0) == 4) {
    uVar2 = FUN_80044e78(0,0,0,0xff,0xffffff);
  }
  else {
    uVar2 = FUN_80044e78(0xff,0xff,0xff,0xff,0xffffff);
  }
  uVar1 = FUN_80139a8c(*(int *)(param_9 + 0x1c) + 0x44c,1);
  if (uVar1 != 0) {
    FUN_80139a50(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44c,1);
    DAT_805711a4 = *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x430);
  }
  return uVar1 == 0;
}
