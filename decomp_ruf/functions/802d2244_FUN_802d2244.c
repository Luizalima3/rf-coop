// ===== 802d2244 FUN_802d2244 =====

int * FUN_802d2244(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&PTR_PTR_80399eac;
    if (*(char *)((int)param_1 + 0xfd) < '\0') {
      (**(code **)(*(int *)param_1[0x38] + 8))((int *)param_1[0x38],0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
      *(byte *)((int)param_1 + 0xfd) = *(byte *)((int)param_1 + 0xfd) & 0x7f;
    }
    param_1[0x38] = 0;
    iVar1 = DAT_80348a80;
    param_1[0x39] = DAT_80348a80;
    param_1[0x3a] = iVar1;
    piVar2 = (int *)param_1[10];
    if ((piVar2 != (int *)0x0) && (*(char *)(piVar2 + 0x15) == '\0')) {
      (**(code **)(*piVar2 + 8))(piVar2,0xffffffff);
      FUN_8026d4a0(DAT_805474e0);
      param_1[10] = 0;
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_8025571c((int)(param_1 + 0x36),FUN_802cb69c,4,2);
    FUN_802d0b00();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
