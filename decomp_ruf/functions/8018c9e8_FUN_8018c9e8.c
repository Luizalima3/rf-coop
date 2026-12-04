// ===== 8018c9e8 FUN_8018c9e8 =====

undefined4 FUN_8018c9e8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_805706d0 == 7) {
    iVar2 = FUN_80255850((int *)(param_1 + 0x44));
    uVar1 = DAT_8036feac;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = DAT_8036fea8;
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined **)(param_1 + 0x40) = PTR_FUN_8036feb0;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = DAT_8033caa4;
      *(undefined4 *)(param_1 + 0x44) = DAT_8033caa0;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = DAT_8033caa8;
      FUN_802558bc(param_1);
    }
  }
  return 1;
}
