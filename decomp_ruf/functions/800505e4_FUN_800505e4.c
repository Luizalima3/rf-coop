// ===== 800505e4 FUN_800505e4 =====

void FUN_800505e4(int *param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3 + 0xfU & 0xfffffff0;
  param_1[3] = param_4;
  param_1[2] = 0;
  param_1[4] = param_7;
  param_1[5] = param_6;
  uVar1 = FUN_802550d4((int)param_5);
  if (uVar1 < 9) {
    FUN_8025bd34((uint *)(param_1 + 6),param_5);
  }
  else {
    FUN_8025bdf4((int)(param_1 + 6),(int)param_5,7);
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
  }
  param_1[0x11] = 0;
  param_1[8] = 0;
  if (param_7 == 0) {
    param_1[8] = 1;
    iVar2 = FUN_80040d50(*param_1,param_1[1],0x10,param_1[3],param_1 + 6);
    param_1[0x11] = iVar2;
    FUN_80094db4(param_1 + 9,iVar2,(uint)param_1[1] >> 4);
  }
  else {
    param_1[8] = 0;
  }
  param_1[2] = 0;
  if (param_1[8] != 0) {
    FUN_80094e18((int)(param_1 + 9));
    FUN_80094dd4((int)(param_1 + 9));
  }
  return;
}
