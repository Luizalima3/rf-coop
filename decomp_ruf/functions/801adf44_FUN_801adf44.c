// ===== 801adf44 FUN_801adf44 =====

void FUN_801adf44(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_2[0x34c] = 1;
  param_2[0x34d] = 0;
  param_2[0x27] = param_2[0x27] | 0x4000000;
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  *(undefined4 *)(param_1 + 0x10) = *puVar1;
  *(undefined4 *)(param_1 + 0x14) = puVar1[1];
  *(undefined4 *)(param_1 + 0x18) = puVar1[2];
  uVar2 = (**(code **)(*param_2 + 0x1dc))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar2,0,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
