// ===== 802ca370 FUN_802ca370 =====

void FUN_802ca370(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  iVar4 = *(int *)((int)((ulonglong)uVar6 >> 0x20) + 0xc);
  puVar3 = (uint *)((int)uVar6 + 0xb4);
  ppuVar5 = &PTR_s_B_btnL_00_80398e28;
  iVar2 = 0;
  while ((iVar2 < iVar4 && (iVar1 = FUN_8025beb0(puVar3,(uint *)*ppuVar5), iVar1 != 0))) {
    ppuVar5 = ppuVar5 + 1;
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  ppuVar5 = &PTR_s_B_btn_00_80399728;
  do {
    iVar4 = FUN_8025beb0(puVar3,(uint *)*ppuVar5);
    if (iVar4 == 0) break;
    iVar2 = iVar2 + 1;
    ppuVar5 = ppuVar5 + 1;
  } while (iVar2 < 10);
  FUN_80255a58();
  return;
}
