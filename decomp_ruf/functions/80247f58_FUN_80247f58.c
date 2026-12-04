// ===== 80247f58 FUN_80247f58 =====

undefined4 FUN_80247f58(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_8022c2b0();
  fVar1 = FLOAT_80576c1c;
  *(undefined4 *)(param_1 + 0xb0) = 1;
  if (fVar1 <= *(float *)(param_1 + 0xb8)) {
    fVar1 = FLOAT_80576c18 * *(float *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x14) = DAT_8038c6bc;
    iVar3 = FUN_802558e4((double)fVar1);
    *(int *)(param_1 + 0x30) = iVar3;
    *(undefined4 *)(param_1 + 0x5c) = DAT_8038c720;
    *(undefined4 *)(param_1 + 0x60) = DAT_8038c724;
    *(undefined4 *)(param_1 + 0x94) = DAT_8038c728;
    *(undefined4 *)(param_1 + 0x98) = DAT_8038c72c;
    iVar3 = FUN_80248618();
    if (iVar3 == 0) {
      FUN_8022c2b0();
      *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
      FUN_8024885c();
      FUN_8022c2d8();
      FUN_8022c2d8();
      uVar2 = 0;
    }
    else {
      FUN_8024875c();
      iVar3 = FUN_8024894c();
      if (iVar3 == 0) {
        FUN_8022c2b0();
        *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
        FUN_8024885c();
        FUN_8022c2d8();
        FUN_8022c2d8();
        uVar2 = 0;
      }
      else {
        *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffe;
        FUN_8022c2d8();
        uVar2 = 1;
      }
    }
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
    FUN_8024885c();
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}
