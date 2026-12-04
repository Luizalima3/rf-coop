// ===== 800cf3ec FUN_800cf3ec =====

/* WARNING: Removing unreachable block (ram,0x800cf5c4) */
/* WARNING: Removing unreachable block (ram,0x800cf3fc) */

undefined4 FUN_800cf3ec(void)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  dVar8 = (double)FLOAT_80573060;
  uVar4 = 0;
  DAT_805711e8 = (int *)0x0;
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_34 = *pfVar1;
  local_30 = pfVar1[1];
  local_2c = pfVar1[2];
  puVar6 = DAT_804b14fc;
  while (puVar6 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar6;
    piVar3 = (int *)puVar6[2];
    puVar6 = puVar5;
    if ((piVar3[3] != 0) && (iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3), iVar2 != 0)) {
      if (DAT_805711e8 == (int *)0x0) {
        DAT_805711e8 = piVar3;
        pfVar1 = (float *)(**(code **)(*piVar3 + 0x18))(piVar3);
        local_40 = *pfVar1;
        local_3c = pfVar1[1];
        local_38 = pfVar1[2];
        FUN_802343a4(&local_40,&local_34,&local_40);
        dVar8 = FUN_80234428(&local_40);
      }
      else if (*(byte *)(DAT_805711e8 + 7) < *(byte *)(piVar3 + 7)) {
        pfVar1 = (float *)(**(code **)(*piVar3 + 0x18))(piVar3);
        local_4c = *pfVar1;
        local_48 = pfVar1[1];
        local_44 = pfVar1[2];
        FUN_802343a4(&local_4c,&local_34,&local_4c);
        dVar8 = FUN_80234428(&local_4c);
        DAT_805711e8 = piVar3;
      }
      else if (*(byte *)(DAT_805711e8 + 7) == *(byte *)(piVar3 + 7)) {
        pfVar1 = (float *)(**(code **)(*piVar3 + 0x18))(piVar3);
        local_58 = *pfVar1;
        local_54 = pfVar1[1];
        local_50 = pfVar1[2];
        FUN_802343a4(&local_58,&local_34,&local_58);
        dVar7 = FUN_80234428(&local_58);
        if (dVar7 < dVar8) {
          DAT_805711e8 = piVar3;
        }
      }
      uVar4 = 1;
    }
  }
  if (DAT_805711e8 != (int *)0x0) {
    (**(code **)(*DAT_805711e8 + 0x3c))();
  }
  return uVar4;
}
