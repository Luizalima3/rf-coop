// ===== 8019893c FUN_8019893c =====

void FUN_8019893c(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  fVar3 = FLOAT_80575644;
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    fVar2 = *(float *)(param_1 + 0xb0) + FLOAT_80575640;
    *(float *)(param_1 + 0xb0) = fVar2;
    if (fVar3 <= fVar2) {
      *(float *)(param_1 + 0xb0) = FLOAT_8057563c;
    }
  }
  uVar4 = FUN_80081034();
  FUN_801989d0(param_1,uVar4 & 0xff);
  FUN_80084004(param_1);
  return;
}
