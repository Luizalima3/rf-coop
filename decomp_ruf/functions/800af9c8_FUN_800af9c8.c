// ===== 800af9c8 FUN_800af9c8 =====

void FUN_800af9c8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x1cc))();
  FUN_800b5248((double)FLOAT_80572c00,(int)param_1,uVar1,0,0,0,0);
  if ((param_1[0x3de] & 0x2000U) == 0x2000) {
    FUN_800f17bc((int)(param_1 + 0x3d7));
    FUN_800f1708((double)FLOAT_80572c14,(int)(param_1 + 0x3d7));
  }
  return;
}
