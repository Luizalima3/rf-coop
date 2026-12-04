// ===== 8020de6c FUN_8020de6c =====

void FUN_8020de6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar15;
  
  piVar1 = (int *)FUN_800545e4();
  uVar8 = 0;
  piVar9 = (int *)0x0;
  uVar10 = 0xffffffff;
  uVar15 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x322
                        ,0,0,0xffffffff);
  iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar15,
               uVar8,piVar9,uVar10,in_r8,in_r9,in_r10);
  iVar2 = FUN_80037914(iVar5);
  iVar3 = FUN_80037988(iVar2,0);
  iVar7 = *(int *)(iVar2 + 8);
  iVar13 = 0;
  for (iVar14 = 0; iVar14 < iVar7 + -1; iVar14 = iVar14 + 1) {
    iVar4 = FUN_80037988(iVar2,iVar14 + 1);
    for (pcVar6 = &DAT_80378208 + iVar13; *pcVar6 == '\0'; pcVar6 = pcVar6 + 1) {
      iVar13 = iVar13 + 1;
    }
    iVar4 = FUN_8004bfdc(iVar4,iVar3,0);
    (&DAT_804df3d8)[iVar13] = iVar4;
    iVar13 = iVar13 + 1;
  }
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar15 = FUN_80040e98(*piVar1,iVar5);
    }
    else {
      uVar15 = FUN_80094ec0((int)(piVar1 + 9),iVar5);
    }
  }
  else {
    uVar15 = FUN_80040e98(*piVar1,iVar5);
  }
  piVar1 = (int *)FUN_800545e4();
  uVar8 = 0;
  piVar9 = (int *)0x0;
  uVar10 = 0xffffffff;
  uVar15 = FUN_80050dd4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x321,
                        0,0,0xffffffff);
  DAT_80571408 = (int)((ulonglong)uVar15 >> 0x20);
  FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar15,
               uVar8,piVar9,uVar10,in_r8,in_r9,in_r10);
  iVar5 = FUN_80037914(DAT_80571408);
  iVar5 = FUN_80037988(iVar5,0);
  iVar5 = FUN_80037914(iVar5);
  iVar7 = *(int *)(iVar5 + 8);
  iVar3 = 0;
  iVar2 = 0;
  while (iVar3 < iVar7) {
    for (pcVar6 = &DAT_80378208 + iVar2; *pcVar6 == '\0'; pcVar6 = pcVar6 + 1) {
      iVar2 = iVar2 + 1;
    }
    uVar11 = 0;
    iVar14 = 0;
    puVar12 = &DAT_804df468 + iVar2 * 0x28;
    iVar13 = iVar3;
    do {
      iVar3 = iVar13 + 1;
      piVar1 = (int *)FUN_80037988(iVar5,iVar13);
      iVar13 = *piVar1;
      if (iVar13 == 0x48584842) {
        uVar11 = uVar11 | 1;
        iVar13 = FUN_8003b444((int)piVar1);
        (&DAT_804df46c)[iVar2 * 10] = iVar13;
      }
      else if (iVar13 < 0x48584842) {
        if (iVar13 == 0x48584742) {
          uVar11 = uVar11 | 2;
          iVar13 = FUN_80038ce4((int)piVar1);
          (&DAT_804df470)[iVar2 * 10] = iVar13;
        }
        else if ((iVar13 < 0x48584742) && (iVar13 == 0x48584142)) {
          uVar11 = uVar11 | 1 << iVar14 + 3;
          iVar13 = FUN_80031edc((int)piVar1);
          *(int *)(puVar12 + 0x20) = iVar13;
          puVar12 = puVar12 + 4;
          iVar14 = iVar14 + 1;
        }
      }
      else if (iVar13 == 0x48584d42) {
        uVar11 = uVar11 | 4;
        iVar13 = FUN_8003e048((int)piVar1);
        (&DAT_804df474)[iVar2 * 10] = iVar13;
      }
      iVar13 = iVar3;
    } while ((uVar11 & 7) != 7);
    (&DAT_804df478)[iVar2 * 10] = iVar2;
    iVar2 = iVar2 + 1;
  }
  return;
}
