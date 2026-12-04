// ===== 80246694 FUN_80246694 =====

undefined4 FUN_80246694(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_8022c2b0();
  fVar1 = FLOAT_80576bc4;
  *(undefined4 *)(param_1 + 0x10c) = 1;
  if (fVar1 <= *(float *)(param_1 + 0x114)) {
    fVar1 = FLOAT_80576bc0 * *(float *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x1c) = DAT_8038c55c;
    iVar3 = FUN_802558e4((double)fVar1);
    *(int *)(param_1 + 0x40) = iVar3;
    *(undefined4 *)(param_1 + 0x80) = DAT_8038c680;
    *(undefined4 *)(param_1 + 0x84) = DAT_8038c684;
    *(undefined4 *)(param_1 + 0x88) = DAT_8038c688;
    *(undefined4 *)(param_1 + 0xc0) = DAT_8038c68c;
    *(undefined4 *)(param_1 + 0xc4) = DAT_8038c690;
    *(undefined4 *)(param_1 + 0xec) = DAT_8038c694;
    *(undefined4 *)(param_1 + 0xf0) = DAT_8038c698;
    *(undefined4 *)(param_1 + 0xf4) = DAT_8038c69c;
    iVar3 = FUN_80246da0();
    if (iVar3 == 0) {
      FUN_8022c2b0();
      *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
      FUN_80247038();
      FUN_8022c2d8();
      FUN_8022c2d8();
      uVar2 = 0;
    }
    else {
      FUN_80246f14();
      iVar3 = FUN_8024714c();
      if (iVar3 == 0) {
        FUN_8022c2b0();
        *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
        FUN_80247038();
        FUN_8022c2d8();
        FUN_8022c2d8();
        uVar2 = 0;
      }
      else {
        *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) & 0xfffffffe;
        FUN_8022c2d8();
        uVar2 = 1;
      }
    }
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
    FUN_80247038();
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}
