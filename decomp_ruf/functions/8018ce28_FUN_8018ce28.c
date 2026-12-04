// ===== 8018ce28 FUN_8018ce28 =====

bool FUN_8018ce28(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_8018d1b0(param_1);
  if (uVar2 != 0) {
    iVar3 = FUN_8018ceb4(param_1);
    FUN_8018d734(param_1,iVar3);
    FUN_8018d1e8(param_1,1,1,0);
    *(undefined4 *)(param_1 + 0x84) = 0x11;
    uVar1 = DAT_8036fec4;
    *(undefined4 *)(param_1 + 0x38) = DAT_8036fec0;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined **)(param_1 + 0x40) = PTR_FUN_8036fec8;
  }
  return uVar2 != 0;
}
