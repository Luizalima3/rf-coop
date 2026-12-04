// ===== 800f8388 FUN_800f8388 =====

void FUN_800f8388(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[7];
  while (piVar2 != param_1 + 8) {
    piVar1 = (int *)piVar2[6];
    FUN_800f8210(piVar2);
    piVar2 = piVar1;
  }
  *param_1 = 0;
  param_1[7] = param_1 + 8;
  param_1[0xd] = param_1 + 1;
  return;
}
