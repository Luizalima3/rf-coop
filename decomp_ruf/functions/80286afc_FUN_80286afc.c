// ===== 80286afc FUN_80286afc =====

void FUN_80286afc(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined8 uVar8;
  
  iVar3 = FUN_80255a04();
  FUN_80289ba4();
  FUN_8022c2b0();
  FUN_8022c2b0();
  if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
     (DAT_8050f110 == '\x05')) {
    FUN_8022c2d8();
    bVar1 = false;
  }
  else {
    FUN_8022c2d8();
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80226a70((int *)&DAT_8050f810);
  }
  FUN_8000443c(-0x7faf07af,0,700);
  puVar4 = &DAT_8050f851;
  puVar5 = &DAT_8050f857;
  for (puVar7 = DAT_8050f164; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[2]) {
    FUN_80004338((uint)puVar4,*puVar7 + 0x40,6);
    FUN_80004338((uint)puVar5,*puVar7,0x40);
    puVar4 = puVar4 + 0x46;
    puVar5 = puVar5 + 0x46;
  }
  FUN_8022c2b0();
  uVar2 = DAT_8050f112;
  FUN_8022c2d8();
  DAT_8050f850 = uVar2;
  FUN_8000443c(-0x7faef19f,0,0x204);
  if (iVar3 == 0) {
    DAT_80510e60 = 0;
  }
  else {
    puVar4 = &DAT_80510e61;
    puVar5 = &DAT_80510e67;
    puVar6 = &DAT_80510ea7;
    for (puVar7 = DAT_8050f114; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[2]) {
      FUN_80004338((uint)puVar4,*puVar7 + 0x40,6);
      FUN_80004338((uint)puVar5,*puVar7,0x40);
      FUN_80004338((uint)puVar6,*puVar7 + 0x46,0x10);
      puVar4 = puVar4 + 0x56;
      puVar5 = puVar5 + 0x56;
      puVar6 = puVar6 + 0x56;
    }
    FUN_8022c2b0();
    uVar2 = DAT_8050f113;
    FUN_8022c2d8();
    DAT_80510e60 = uVar2;
  }
  DAT_8050f111 = 1;
  FUN_8022671c((undefined4 *)&DAT_8050f810);
  uVar8 = FUN_8023029c();
  FUN_802269ec(&DAT_8050f810,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,
               (DAT_800000f8 / 4000) * 10,&LAB_8028660c);
  DAT_8050f808 = 4;
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}
