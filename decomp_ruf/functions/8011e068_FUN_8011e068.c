// ===== 8011e068 FUN_8011e068 =====

void FUN_8011e068(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)&DAT_804bc3b0;
  iVar5 = 0;
  do {
    uVar2 = FUN_8011d534((int)puVar6);
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 == 0) {
      puVar3 = (uint *)FUN_8011d000((int)puVar6);
      iVar4 = FUN_8025beb0(puVar3,param_1);
      if (iVar4 == 0) {
        FUN_800a62cc(puVar6 + 0x26a);
        FUN_8011ca88(puVar6);
        return;
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x26f;
  } while (iVar5 < 4);
  return;
}
