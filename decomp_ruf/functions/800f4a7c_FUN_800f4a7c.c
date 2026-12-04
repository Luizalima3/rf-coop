// ===== 800f4a7c FUN_800f4a7c =====

void FUN_800f4a7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  int local_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined3 uStack_7f;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  iVar2 = FUN_802559e4();
  uVar14 = extraout_f1;
  if (DAT_805711a0 != 0) {
    uVar14 = FUN_800f5e20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (*(int *)(&DAT_8035bf28 + iVar2 * 4) != -1) {
    piVar3 = &DAT_804b8970;
    bVar1 = true;
    puVar11 = (undefined4 *)0x0;
    iVar5 = 0;
    iVar13 = 0x14;
    do {
      if (iVar2 == *piVar3) {
        bVar1 = false;
        puVar11 = &DAT_804b8970 + iVar5 * 0x3f;
        break;
      }
      if (*piVar3 == 0x40) {
        (&DAT_804b8970)[iVar5 * 0x3f] = iVar2;
        puVar11 = &DAT_804b8970 + iVar5 * 0x3f;
        break;
      }
      piVar3 = piVar3 + 0x3f;
      iVar5 = iVar5 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (bVar1) {
      FUN_8013e884(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_8046ae40,iVar2);
      piVar3 = (int *)FUN_800545e4();
      iVar2 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           *(int *)(&DAT_8035bf28 + iVar2 * 4),1,0,0xffffffff);
      iVar5 = FUN_80037914(iVar2);
      uVar10 = *(uint *)(iVar5 + 8);
      for (uVar9 = 0; uVar9 < uVar10; uVar9 = uVar9 + 1) {
        piVar3 = (int *)FUN_80037988(iVar5,uVar9);
        FUN_800510bc((uint)piVar3,(undefined4 *)0x0);
        if (*piVar3 == 0) {
          piVar12 = (int *)piVar3[2];
          for (uVar8 = 0; uVar8 < (uint)piVar3[1]; uVar8 = uVar8 + 1) {
            iVar13 = FUN_800f58c8((undefined4 *)*piVar12,(int)puVar11);
            if ((iVar13 != 0) && (0 < *(short *)(*piVar12 + 0x20))) {
              local_88 = DAT_80338fb8;
              local_70 = DAT_80338fd0;
              local_6c = DAT_80338fd4;
              local_60 = DAT_80338fe0;
              local_5c = DAT_80338fe4;
              local_58 = DAT_80338fe8;
              local_54 = DAT_80338fec;
              local_50 = DAT_80338ff0;
              local_84 = *(undefined4 *)*piVar12;
              _local_80 = CONCAT13(*(undefined1 *)(*piVar12 + 4),(int3)DAT_80338fc0);
              local_7c = *(undefined4 *)(*piVar12 + 0x24);
              local_78 = *(undefined4 *)(*piVar12 + 0x28);
              local_74 = *(undefined4 *)(*piVar12 + 0x2c);
              local_68 = (int)*(short *)(*piVar12 + 0x20);
              local_64 = (int)*(short *)(*piVar12 + 0x22);
              piVar4 = FUN_800f4e20(&local_88);
              FUN_800f5870(local_88,(int)puVar11);
              if (piVar4 != (int *)0x0) {
                piVar4[0x49] = iVar13;
                *(int **)(iVar13 + 0x10c) = piVar4;
              }
            }
            piVar12 = piVar12 + 1;
          }
        }
        else if (*piVar3 == 1) {
          puVar6 = (undefined4 *)piVar3[2];
          for (uVar8 = 0; uVar8 < (uint)piVar3[1]; uVar8 = uVar8 + 1) {
            piVar12 = FUN_800f4e20((undefined4 *)*puVar6);
            if (piVar12 != (int *)0x0) {
              FUN_800f5870(*(int *)*puVar6,(int)puVar11);
              iVar13 = (**(code **)(*piVar12 + 0x68))(piVar12);
              FUN_800f5870(iVar13,(int)puVar11);
            }
            puVar6 = puVar6 + 1;
          }
        }
      }
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          uVar14 = FUN_80040e98(*piVar3,iVar2);
        }
        else {
          uVar14 = FUN_80094ec0((int)(piVar3 + 9),iVar2);
        }
      }
      else {
        uVar14 = FUN_80040e98(*piVar3,iVar2);
      }
    }
    uVar9 = 0;
    pbVar7 = &DAT_8048645c;
    do {
      if (*(char *)((int)puVar11 + uVar9 + 4) == '\x01') {
        uVar14 = FUN_800eb44c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar9,7
                             );
        *pbVar7 = *pbVar7 | 1;
      }
      uVar9 = uVar9 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar9 < 0xab);
    FUN_8013e880();
  }
  FUN_80255a30();
  return;
}
