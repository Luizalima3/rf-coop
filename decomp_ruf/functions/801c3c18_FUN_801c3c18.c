// ===== 801c3c18 FUN_801c3c18 =====

void FUN_801c3c18(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80040b64();
  *(uint *)(param_1 + 8) = (uVar1 & 3) + 4;
  uVar2 = (**(code **)(*param_2 + 0x20c))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
  return;
}
