// ===== 8018ca94 FUN_8018ca94 =====

void FUN_8018ca94(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    FUN_800523b0((double)FLOAT_80575304,0,6);
  }
  else {
    FUN_800523b0((double)FLOAT_80575304,1,6);
  }
  uVar1 = DAT_8036feb8;
  DAT_805710d8 = 0;
  uVar4 = *param_3;
  uVar3 = param_3[1];
  *(undefined4 *)(param_1 + 0x38) = DAT_8036feb4;
  uVar2 = param_3[2];
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036febc;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  return;
}
