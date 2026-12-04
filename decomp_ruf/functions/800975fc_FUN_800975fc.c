// ===== 800975fc FUN_800975fc =====

/* WARNING: Removing unreachable block (ram,0x80097738) */
/* WARNING: Removing unreachable block (ram,0x80097730) */
/* WARNING: Removing unreachable block (ram,0x80097728) */
/* WARNING: Removing unreachable block (ram,0x80097720) */
/* WARNING: Removing unreachable block (ram,0x80097718) */
/* WARNING: Removing unreachable block (ram,0x8009762c) */
/* WARNING: Removing unreachable block (ram,0x80097624) */
/* WARNING: Removing unreachable block (ram,0x8009761c) */
/* WARNING: Removing unreachable block (ram,0x80097614) */
/* WARNING: Removing unreachable block (ram,0x8009760c) */

void FUN_800975fc(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  FUN_80255a0c();
  uVar1 = FUN_800a51f8(0x23,0xffffffff);
  if ((-1 < (int)uVar1) && (uVar1 == 0x11)) {
    dVar7 = (double)FLOAT_80572a9c;
    dVar8 = (double)FLOAT_80572a98;
    iVar2 = 1;
    dVar9 = (double)FLOAT_80572aa0;
    iVar3 = 0x38;
    dVar6 = DOUBLE_80572aa8;
    do {
      uVar1 = FUN_8014da9c(iVar2,0xb);
      FUN_8014dadc(iVar2,10,uVar1);
      FUN_8014dadc(iVar2,0xc,1);
      if (uVar1 == 2) {
        dVar5 = (double)(FLOAT_80572a94 +
                        (float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                         (uint)*(
                                                  ushort *)((int)&DAT_8049b000 + iVar3)) - dVar6) /
                                                  dVar7)));
        dVar4 = FUN_80040a00();
        if ((double)(float)(dVar9 * dVar4) <= dVar5) {
          FUN_8014dadc(iVar2,0xc,2);
        }
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x38;
    } while (iVar2 < 0x21);
  }
  FUN_80255a58();
  return;
}
