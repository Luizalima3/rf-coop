// ===== 801c3930 FUN_801c3930 =====

void FUN_801c3930(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x208))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d3c,param_2,uVar1,1,1);
  uVar2 = FUN_80040b64();
  *(uint *)(param_1 + 8) = (uVar2 & 1) * 0x1e;
  return;
}
