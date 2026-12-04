// ===== 80141d6c FUN_80141d6c =====

/* WARNING: Removing unreachable block (ram,0x80141e48) */
/* WARNING: Removing unreachable block (ram,0x80141e40) */
/* WARNING: Removing unreachable block (ram,0x80141d84) */
/* WARNING: Removing unreachable block (ram,0x80141d7c) */

void FUN_80141d6c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = (double)FLOAT_80574488;
  puVar3 = (uint *)(param_1 + 0xc);
  dVar5 = (double)FLOAT_80574454;
  iVar2 = 0;
  do {
    uVar1 = FUN_80141ff8(puVar3);
    if ((uVar1 != 0) && (puVar3[7] != 0)) {
      if (param_2 == 0) {
        (**(code **)(*(int *)*puVar3 + 0x4c))((int *)*puVar3,0);
      }
      else {
        (**(code **)(*(int *)*puVar3 + 0x4c))((int *)*puVar3,1);
        uVar1 = *puVar3;
        *(float *)(uVar1 + 0xa0) = (float)dVar5;
        *(uint *)(uVar1 + 0x80) = *(uint *)(uVar1 + 0x80) & 0xfdffffff;
        uVar1 = *puVar3;
        *(uint *)(uVar1 + 0x80) = *(uint *)(uVar1 + 0x80) | 0x4000000;
        *(float *)(uVar1 + 0x9c) = (float)ABS(dVar4);
      }
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 8;
  } while (iVar2 < 8);
  return;
}
