// ===== 800495cc FUN_800495cc =====

void FUN_800495cc(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  
  puVar6 = &DAT_803c1d40;
  piVar5 = (int *)(*param_1 + 8);
  iVar4 = *param_1 + DAT_803c1dac * 4 + 8;
  puVar2 = (undefined4 *)FUN_800496a0();
  iVar7 = DAT_803c1dac;
  while( true ) {
    if (iVar7 == 0) {
      return;
    }
    if (puVar6[0x70] == '\x01') break;
    iVar1 = *piVar5;
    piVar5 = piVar5 + 1;
    puVar6 = puVar6 + 1;
    iVar4 = iVar4 + iVar1;
    iVar7 = iVar7 + -1;
  }
  uVar3 = FUN_802be858(*puVar2,iVar4 + *piVar5 * DAT_803c1e2c,0);
  puVar2[2] = uVar3;
  puVar2[1] = *puVar2;
  FUN_8004972c(puVar2);
  return;
}
