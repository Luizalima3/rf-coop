// ===== 801c3f5c FUN_801c3f5c =====

void FUN_801c3f5c(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80040b64();
  *(uint *)(param_1 + 0xc) = (uVar1 & 3) + 2;
  param_2[0x34d] = 0;
  uVar2 = (**(code **)(*param_2 + 0x1f0))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
