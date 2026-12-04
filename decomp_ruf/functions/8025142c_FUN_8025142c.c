// ===== 8025142c FUN_8025142c =====

uint FUN_8025142c(double param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80576cb0 / param_1));
  iVar1 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  uVar5 = uVar2 & 0x1ff;
  DAT_cc008000 = uVar2 & 0x1ff | 0x4e000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  *(uint *)(iVar1 + 0x23c) =
       (0x100 - uVar5 | uVar5 - 0x100) >> 0x15 & 0x400 | *(uint *)(iVar1 + 0x23c) & 0xfffffbff;
  uVar2 = *(uint *)(iVar1 + 0x234) >> 10 & 0x3ff;
  uVar4 = uVar2 + 1;
  uVar2 = (uVar2 << 8) / uVar5;
  uVar3 = uVar2 + 1;
  if ((0x80 < uVar5) && (uVar5 < 0x100)) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
    }
    if (uVar4 == (uVar4 / uVar5) * uVar5) {
      uVar3 = uVar2 + 2;
    }
  }
  if (0x400 < uVar3) {
    uVar3 = 0x400;
  }
  return uVar3;
}
