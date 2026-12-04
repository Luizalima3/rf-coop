// ===== 802770fc FUN_802770fc =====

void FUN_802770fc(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = FUN_80255a00();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  puVar4 = (undefined4 *)uVar8;
  iVar7 = (&DAT_8050b950)[iVar5];
  FUN_8022c2b0();
  iVar6 = *(int *)(iVar7 + 0x8bc);
  FUN_8022c2d8();
  if (iVar6 == 0) {
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar7 + 0x8c0);
    FUN_8022c2d8();
    if (cVar1 == '\0') {
      local_50 = *puVar4;
      local_4c = puVar4[1];
      local_48 = puVar4[2];
      local_44 = puVar4[3];
      local_40 = puVar4[4];
      local_3c = puVar4[5];
      local_38 = puVar4[6];
      local_34 = puVar4[7];
      local_30 = puVar4[8];
      local_2c = puVar4[9];
      local_28 = puVar4[10];
      local_24 = puVar4[0xb];
      FUN_8027dc10();
    }
    else {
      iVar6 = -2;
    }
  }
  else if ((iVar6 != -2) && (iVar6 == -3)) {
    FUN_8022c2b0();
    *(undefined4 *)(iVar7 + 0x8bc) = 0;
    FUN_8022c2d8();
  }
  if (iVar6 == -2) {
    lVar9 = FUN_802302bc();
    uVar8 = FUN_80255b5c((int)((ulonglong)lVar9 >> 0x20) -
                         ((uint)((uint)lVar9 < *(uint *)(iVar7 + 0x90c)) + *(int *)(iVar7 + 0x908)),
                         (uint)lVar9 - *(uint *)(iVar7 + 0x90c),0,DAT_800000f8 >> 2);
    if ((1 < (int)uVar8) && (DAT_80571b02 != '\0')) {
      if (*(char *)(iVar7 + 0x910) == '\0') {
        lVar9 = FUN_802302bc();
        *(longlong *)(iVar7 + 0x908) = lVar9;
        iVar6 = (&DAT_8050b950)[iVar5];
        FUN_8022c2b0();
        iVar6 = *(int *)(iVar6 + 0x8bc);
        FUN_8022c2d8();
        if (iVar6 != -1) {
          iVar5 = (&DAT_8050b950)[iVar5];
          FUN_8022c2b0();
          bVar2 = *(byte *)(iVar5 + 0x8c3);
          FUN_8022c2d8();
          uVar3 = FUN_802893e0((uint)bVar2);
          if (uVar3 == 0) {
            FUN_8000443c((int)auStack_58,0,6);
          }
          else {
            FUN_80004338((uint)auStack_58,uVar3,6);
          }
          FUN_80294bd8((int)auStack_58);
        }
      }
      else {
        FUN_8022c2b0();
        *(undefined4 *)(iVar7 + 0x8bc) = 0xfffffffd;
        FUN_8022c2d8();
      }
    }
  }
  FUN_80255a4c();
  return;
}
