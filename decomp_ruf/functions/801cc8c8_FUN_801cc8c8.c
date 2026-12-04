// ===== 801cc8c8 FUN_801cc8c8 =====

void FUN_801cc8c8(int *param_1)

{
  uint uVar1;
  
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,4,1);
  FUN_801cf8e8((int)param_1);
  DAT_8057118c = DAT_8057118c | 0x2000;
  FUN_801cf7b0((int)param_1,0);
  FUN_801ce724((int)param_1,0);
  FUN_801ce724((int)param_1,3);
  FUN_801ce348((int)param_1,0,8,1);
  FUN_801ce348((int)param_1,1,8,1);
  uVar1 = 2;
  do {
    FUN_801ce368((int)param_1,uVar1,5,1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  param_1[0x345] = (int)FLOAT_80575ea8;
  return;
}
