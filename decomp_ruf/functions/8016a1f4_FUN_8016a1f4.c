// ===== 8016a1f4 FUN_8016a1f4 =====

void FUN_8016a1f4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_8014c23c((int)(param_2 + 0x10a),0);
  uVar2 = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
  param_2[0x3de] = uVar2 ^ uVar2 & 1;
  param_2[0x3a2] = param_2[0x3a2] ^ param_2[0x3a2] & 0x2000U;
  (**(code **)(*param_1 + 0x38))(param_1,param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  FUN_800b1d64(param_2,iVar1);
  return;
}
