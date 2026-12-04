// ===== 8022c640 FUN_8022c640 =====

uint FUN_8022c640(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_8022c2b0();
  uVar1 = DAT_800000c4;
  uVar2 = DAT_800000c4 | DAT_800000c8;
  DAT_800000c4 = param_1 | DAT_800000c4;
  uVar3 = DAT_800000c4 | DAT_800000c8;
  for (uVar2 = param_1 & ~uVar2; uVar2 != 0; uVar2 = FUN_8022c3e4(uVar2,uVar3)) {
  }
  FUN_8022c2d8();
  return uVar1;
}
