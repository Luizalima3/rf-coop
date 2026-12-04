// ===== 8011c034 FUN_8011c034 =====

void FUN_8011c034(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = (uint *)(param_1 + 0xc);
  do {
    uVar1 = FUN_8011bb54(puVar3);
    if (uVar1 == 0) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar4 < 8);
  if (iVar4 != 8) {
    *puVar3 = *param_2;
    uVar1 = param_2[1];
    iVar4 = (int)uVar1 / 100 + ((int)uVar1 >> 0x1f);
    iVar4 = FUN_8011ba1c(0,0,0,iVar4 - (iVar4 >> 0x1f),uVar1 + (iVar4 - (iVar4 >> 0x1f)) * -100);
    iVar2 = FUN_8011ba70();
    puVar3[1] = iVar2 + iVar4;
  }
  return;
}
