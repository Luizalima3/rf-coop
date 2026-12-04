// ===== 801d08c4 FUN_801d08c4 =====

void FUN_801d08c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar4 = FUN_8007e210(piVar3,(int)uVar6,param_3,param_4,param_5,param_6);
  if (iVar4 != 0) {
    piVar3[0xaa] = 4;
    piVar3[0xa9] = (int)&PTR_s_BIP01_TAIL2_80373d78;
    FUN_800a22cc(piVar3 + 0x9f,piVar3,&PTR_s_BIP01_TAIL2_80373d78,4);
    uVar5 = 0;
    do {
      FUN_800a2560((double)FLOAT_80575f3c,piVar3 + 0x9f,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    piVar3[0xa6] = (int)&PTR_s_BIP01_TAIL2_80373d38;
    fVar1 = FLOAT_80575e98;
    piVar3[0xa7] = 3;
    fVar2 = FLOAT_80575ea8;
    piVar3[0xd3] = 0;
    piVar3[0xd4] = 0;
    iVar4 = DAT_8033caa4;
    piVar3[0xd5] = DAT_8033caa0;
    piVar3[0xd6] = iVar4;
    piVar3[0xd7] = DAT_8033caa8;
    piVar3[0xdd] = 7;
    piVar3[0xde] = 4;
    piVar3[0xdf] = 3;
    piVar3[0xe4] = 6;
    piVar3[0xe0] = 0;
    piVar3[0xe1] = 1;
    piVar3[0xe2] = 2;
    piVar3[0xe3] = 5;
    piVar3[0xe5] = 5;
    piVar3[0xd9] = (int)fVar1;
    piVar3[0xd8] = (int)fVar2;
    piVar3[0xe7] = 0;
    piVar3[0xe6] = 0x81;
    piVar3[0xe8] = 0x37;
    piVar3[0xea] = 0;
    piVar3[0xe9] = 0;
    (**(code **)(*piVar3 + 0x1a8))(piVar3,0);
  }
  FUN_80255a58();
  return;
}
