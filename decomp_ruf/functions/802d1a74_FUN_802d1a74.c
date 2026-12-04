// ===== 802d1a74 FUN_802d1a74 =====

undefined4 * FUN_802d1a74(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)param_1[10];
    *param_1 = &PTR_PTR_80399df0;
    if ((piVar1 != (int *)0x0) && (*(char *)(piVar1 + 0x15) == '\0')) {
      (**(code **)(*piVar1 + 8))(piVar1,0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
      param_1[10] = 0;
    }
    FUN_802cb7c4((undefined1 *)(param_1 + 0x39));
    FUN_8025571c((int)(param_1 + 0x35),FUN_802cb69c,4,4);
    FUN_802d0b00();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
