// ===== 8011df4c FUN_8011df4c =====

uint * FUN_8011df4c(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined *puVar5;
  
  puVar5 = &DAT_804bc3b0;
  puVar4 = (uint *)0x0;
  iVar3 = 0;
  while( true ) {
    uVar2 = FUN_8011d534((int)puVar5);
    uVar1 = countLeadingZeros(uVar2);
    if ((uVar1 >> 5 == 0) && (puVar4 = FUN_8011d208((int)puVar5,param_1), puVar4 != (uint *)0x0))
    break;
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 0x9bc;
    if (3 < iVar3) {
      return puVar4;
    }
  }
  return puVar4;
}
