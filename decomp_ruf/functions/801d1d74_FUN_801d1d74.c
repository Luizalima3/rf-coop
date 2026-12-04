// ===== 801d1d74 FUN_801d1d74 =====

undefined4
FUN_801d1d74(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar3 = FUN_8007e210(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    param_1[0xaa] = 4;
    param_1[0xa9] = (int)&PTR_s_BIP01_TAIL_80373ce8;
    FUN_800a22cc(param_1 + 0x9f,param_1,&PTR_s_BIP01_TAIL_80373ce8,4);
    uVar5 = 0;
    do {
      FUN_800a2560((double)FLOAT_80575ea8,param_1 + 0x9f,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    param_1[0xa6] = (int)&PTR_s_BIP01_TAIL_80373c98;
    fVar1 = FLOAT_80575e98;
    param_1[0xa7] = 4;
    fVar2 = FLOAT_80575ea8;
    param_1[0xd3] = 0;
    param_1[0xd4] = 0;
    iVar3 = DAT_8033caa4;
    param_1[0xd5] = DAT_8033caa0;
    param_1[0xd6] = iVar3;
    param_1[0xd7] = DAT_8033caa8;
    param_1[0xd9] = (int)fVar1;
    param_1[0xd8] = (int)fVar2;
    param_1[0xdd] = 0;
    param_1[0xe0] = 0;
    (**(code **)(*param_1 + 0x1a8))(param_1,0);
    uVar4 = 1;
    param_1[0xe1] = 3;
  }
  return uVar4;
}
