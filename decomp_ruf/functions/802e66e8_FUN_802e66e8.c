// ===== 802e66e8 FUN_802e66e8 =====

undefined4 * FUN_802e66e8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)param_1[10];
    *param_1 = &DAT_8039cd50;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x59) == '\0')) {
      (**(code **)(*piVar1 + 8))(piVar1,0xffffffff);
      FUN_8026d4a0(DAT_80571d40);
      param_1[10] = 0;
    }
    FUN_802ef3d4((undefined1 *)(param_1 + 0x3a));
    FUN_8025571c((int)(param_1 + 0x36),FUN_800fe97c,4,4);
    FUN_802e43e0();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
