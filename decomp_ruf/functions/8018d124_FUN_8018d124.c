// ===== 8018d124 FUN_8018d124 =====

void FUN_8018d124(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x9f,0);
  iVar3 = FUN_80255850(param_2);
  if (iVar3 != 0) {
    iVar3 = param_2[1];
    *(int *)(param_1 + 0x44) = *param_2;
    *(int *)(param_1 + 0x48) = iVar3;
    *(int *)(param_1 + 0x4c) = param_2[2];
  }
  uVar1 = DAT_8036fedc;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036fed8;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036fee0;
  return;
}
