// ===== 80286088 FUN_80286088 =====

void FUN_80286088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_48 [72];
  
  FUN_802559e0();
  FUN_8000443c(-0x7faf07b0,0,0x461);
  FUN_8000443c(-0x7faef1a0,0,0x205);
  FUN_8000443c((int)auStack_48,0,6);
  FUN_80275284(&DAT_8050f850);
  FUN_8027529c(&DAT_80510e60);
  uVar6 = (uint)DAT_8050f850;
  DAT_8050f7e9 = 0;
  puVar8 = &DAT_8050f851;
  puVar9 = &DAT_8050f857;
  iVar7 = 0;
  bVar5 = 0;
  do {
    if (uVar6 == 0) break;
    iVar2 = FUN_802592d8((int)puVar9,-0x7fc6e7ec,0x10);
    if (iVar2 != 0) {
      FUN_8000443c((int)puVar8,0,0x46);
    }
    iVar2 = FUN_802592d8((int)puVar8,(int)auStack_48,6);
    if (iVar2 == 0) {
      if (iVar7 < 9) {
        iVar2 = iVar7 + 1;
        puVar4 = &DAT_8050f857 + iVar2 * 0x46;
        for (; iVar2 < 10; iVar2 = iVar2 + 1) {
          iVar3 = FUN_802592d8((int)puVar4,-0x7fc6e7ec,0x10);
          if (iVar3 == 0) {
            FUN_80004338((uint)puVar8,(uint)(&DAT_8050f851 + iVar2 * 0x46),0x46);
            FUN_8000443c((int)(&DAT_8050f851 + iVar2 * 0x46),0,0x46);
            goto LAB_802861e4;
          }
          puVar4 = puVar4 + 0x46;
        }
      }
    }
    else {
LAB_802861e4:
      puVar4 = FUN_80287c9c();
      if (puVar4 != (undefined *)0x0) {
        FUN_80004338((uint)(puVar4 + 0x40),(uint)puVar8,6);
        FUN_80004338((uint)puVar4,(uint)puVar9,0x40);
        puVar4[0x59] = 1;
        puVar4[0x5b] = 0;
        puVar4[0x5c] = 2;
        puVar4[0x57] = 2;
        *(undefined2 *)(puVar4 + 0x5e) = 0x8074;
        puVar4[0x58] = 3;
        FUN_80289ba4();
        FUN_80289ba4();
        bVar5 = bVar5 + 1;
        uVar6 = uVar6 - 1;
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x46;
    puVar9 = puVar9 + 0x46;
  } while (iVar7 < 10);
  uVar6 = (uint)DAT_80510e60;
  puVar8 = &DAT_8051100f;
  DAT_8050f7e9 = 1;
  puVar9 = &DAT_80511015;
  puVar4 = &DAT_80511055;
  iVar7 = 5;
  DAT_8050f850 = bVar5;
  do {
    if (uVar6 == 0) break;
    iVar2 = FUN_802592d8((int)puVar8,(int)auStack_48,6);
    if (iVar2 != 0) {
      uVar11 = (uint)DAT_8050f850;
      puVar10 = &DAT_8050f851;
      for (iVar2 = 0; iVar2 < (int)uVar11; iVar2 = iVar2 + 1) {
        iVar3 = FUN_802592d8((int)puVar10,(int)puVar8,6);
        if (iVar3 == 0) {
          bVar1 = true;
          goto LAB_80286318;
        }
        puVar10 = puVar10 + 0x46;
      }
      bVar1 = false;
LAB_80286318:
      if ((!bVar1) && (puVar10 = FUN_80287c9c(), puVar10 != (undefined *)0x0)) {
        FUN_80004338((uint)(puVar10 + 0x40),(uint)puVar8,6);
        FUN_80004338((uint)puVar10,(uint)puVar9,0x40);
        FUN_80004338((uint)(puVar10 + 0x46),(uint)puVar4,0x10);
        puVar10[0x59] = 1;
        puVar10[0x5b] = 1;
        puVar10[0x5c] = 3;
        iVar2 = FUN_802592d8((int)puVar10,-0x7fc6e608,0x13);
        if (iVar2 == 0) {
          puVar10[0x57] = 2;
          *(undefined2 *)(puVar10 + 0x5e) = 0x8074;
          puVar10[0x58] = 3;
        }
        FUN_80289ba4();
        FUN_80289ba4();
        FUN_80287d5c();
        uVar6 = uVar6 - 1;
      }
    }
    iVar7 = iVar7 + -1;
    puVar9 = puVar9 + -0x56;
    puVar4 = puVar4 + -0x56;
    puVar8 = puVar8 + -0x56;
  } while (-1 < iVar7);
  DAT_8050f7e9 = 0;
  DAT_8050f110 = 3;
  FUN_8000443c(-0x7faef1a0,0,0x205);
  FUN_80275290(&DAT_8050f850);
  uVar12 = FUN_802752a8(&DAT_80510e60);
  FUN_80274aa4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80284d30);
  FUN_80255a2c();
  return;
}
