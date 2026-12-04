// ===== 8018d1c8 FUN_8018d1c8 =====

void FUN_8018d1c8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_8036fee8;
  *(undefined4 *)(param_1 + 0x38) = DAT_8036fee4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_8036feec;
  return;
}
