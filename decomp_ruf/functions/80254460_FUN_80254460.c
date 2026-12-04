// ===== 80254460 FUN_80254460 =====

/* WARNING: Removing unreachable block (ram,0x80254498) */
/* WARNING: Removing unreachable block (ram,0x80254494) */
/* WARNING: Removing unreachable block (ram,0x80254490) */
/* WARNING: Removing unreachable block (ram,0x8025448c) */
/* WARNING: Removing unreachable block (ram,0x80254488) */
/* WARNING: Removing unreachable block (ram,0x80254484) */

void FUN_80254460(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  
  if (*(int *)(DAT_80576c88 + 0x528) == 0) {
    fVar6 = FLOAT_80576d50;
  }
  else {
    fVar6 = FLOAT_80576d54;
  }
  *param_1 = fVar6;
  uVar3 = *(undefined4 *)(DAT_80576c88 + 0x530);
  uVar1 = *(undefined4 *)(DAT_80576c88 + 0x534);
  uVar4 = *(undefined4 *)(DAT_80576c88 + 0x538);
  uVar2 = *(undefined4 *)(DAT_80576c88 + 0x53c);
  uVar5 = *(undefined4 *)(DAT_80576c88 + 0x540);
  param_1[1] = *(undefined4 *)(DAT_80576c88 + 0x52c);
  param_1[2] = uVar3;
  param_1[3] = uVar1;
  param_1[4] = uVar4;
  param_1[5] = uVar2;
  param_1[6] = uVar5;
  return;
}
