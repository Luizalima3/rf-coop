// ===== 800aceb8 FUN_800aceb8 =====

undefined4
FUN_800aceb8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10,uint *param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r4;
  undefined4 uVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  char local_68 [32];
  char local_48 [32];
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (param_10 == 0xe6) {
    iVar3 = FUN_80097da4();
    FUN_800ac284(*(int *)(iVar3 + 0x4c),*param_11);
  }
  else if ((int)param_10 < 0xe6) {
    if ((int)param_10 < 0x89) {
      if (param_10 == 0x49) {
        FUN_800ad8a0(param_1,param_2,param_9,*param_11,param_11[1],param_11[2],0xffffffff);
      }
      else if ((int)param_10 < 0x49) {
        if (param_10 == 0x47) {
          FUN_800ad914(param_9,*param_11,0xffffffff);
        }
        else if ((int)param_10 < 0x47) {
          if (param_10 != 7) {
            return 2;
          }
          *(uint *)(param_9 + 0x6c) = *param_11;
        }
        else {
          FUN_800ad914(param_9,*param_11,param_11[1]);
        }
      }
      else if (param_10 == 0x81) {
        uStack_24 = param_11[2] ^ 0x80000000;
        uStack_1c = param_11[3] ^ 0x80000000;
        FUN_80056b18((double)(float)((double)CONCAT44(0x43300000,*param_11 ^ 0x80000000) -
                                    DOUBLE_80572bd8),
                     (double)(float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) -
                                    DOUBLE_80572bd8),
                     (double)((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572bd8) /
                             FLOAT_80572bd4),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80572bd8),
                     (int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      }
      else if ((int)param_10 < 0x81) {
        if (0x4a < (int)param_10) {
          return 2;
        }
        FUN_800ad8a0(param_1,param_2,param_9,*param_11,param_11[2],param_11[3],param_11[1]);
      }
      else {
        if ((int)param_10 < 0x85) {
          return 2;
        }
        FUN_800acb20(param_10,*param_11);
      }
    }
    else if (param_10 == 0xa6) {
      puVar4 = FUN_800a4050(param_11[1]);
      FUN_800ae430(param_9 + 0x18,*param_11,(int)puVar4);
    }
    else if ((int)param_10 < 0xa6) {
      if (param_10 == 0x97) {
        iVar3 = FUN_80097da4();
        uVar18 = FUN_800ac03c(*(int *)(iVar3 + 0x4c));
        uVar7 = extraout_r4;
        iVar3 = FUN_80097da4();
        if (*(int *)(*(int *)(iVar3 + 0x4c) + 0xc) != 2) {
          return 1;
        }
        FUN_800ae1c0(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar7,
                     param_11,param_12,param_10,param_14,param_15,param_16);
      }
      else if ((int)param_10 < 0x97) {
        if (0x8a < (int)param_10) {
          return 2;
        }
        FUN_800acd2c(param_10);
      }
      else {
        if (0x98 < (int)param_10) {
          return 2;
        }
        FUN_800ae1c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11,param_12,param_10,param_14,param_15,param_16);
      }
    }
    else if (param_10 == 0xa9) {
      iVar3 = FUN_800a4500(*param_11);
      if (iVar3 != 0) {
        iVar3 = FUN_800a64ac((float *)(iVar3 + 0x78));
        FUN_800a796c(iVar3,0);
      }
    }
    else {
      if (0xa8 < (int)param_10) {
        return 2;
      }
      if ((int)param_10 < 0xa8) {
        FUN_800ae430(param_9 + 0x18,*param_11,-0x7fb66f1a);
      }
      else {
        uVar5 = FUN_800ae44c(param_9 + 0x18);
        FUN_800a796c(uVar5,0);
      }
    }
  }
  else if (param_10 == 0x14e) {
    FUN_80194c2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    *(undefined4 *)(param_9 + 0x7c) = 1;
  }
  else if ((int)param_10 < 0x14e) {
    if (param_10 == 0x120) {
      FUN_801e89a4();
      *(undefined4 *)(param_9 + 0x78) = 1;
    }
    else if ((int)param_10 < 0x120) {
      if (param_10 == 0x116) {
        iVar3 = FUN_80097da4();
        FUN_800ac390(*(int *)(iVar3 + 0x4c));
      }
      else {
        if (0x115 < (int)param_10) {
          return 2;
        }
        if ((int)param_10 < 0x115) {
          return 2;
        }
        iVar3 = FUN_80097da4();
        FUN_800ac2e0(*(int *)(iVar3 + 0x4c),*param_11);
      }
    }
    else if (param_10 == 0x14c) {
      FUN_800acdac(param_9,(int *)param_11,param_12);
    }
    else if ((int)param_10 < 0x14c) {
      if (param_10 != 0x142) {
        return 2;
      }
      fVar1 = FLOAT_80572be4;
      if (*param_11 == 0) {
        fVar1 = FLOAT_80572be4 * FLOAT_80572bc4;
      }
      *(float *)(param_9 + 0x84) = fVar1;
    }
    else {
      FUN_800ace98(param_9,*param_11);
    }
  }
  else if (param_10 == 0x172) {
    uVar5 = *param_11;
    if ((-1 < (int)uVar5) && ((int)uVar5 < 3)) {
      **(uint **)(param_9 + 0xc) = uVar5;
    }
  }
  else if ((int)param_10 < 0x172) {
    if (param_10 == 0x16f) {
      uVar5 = *param_11;
      iVar3 = *(int *)(param_9 + 0xc);
      iVar16 = 0;
      iVar17 = 8;
      do {
        if ((iVar16 < 0) || (0x1f < iVar16)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        uVar10 = (undefined1)uVar5;
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar16 + 4) = uVar10;
        }
        iVar12 = iVar16 + 1;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 2;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 3;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar16 = iVar16 + 4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    else if ((int)param_10 < 0x16f) {
      if ((int)param_10 < 0x16e) {
        return 2;
      }
      puVar9 = *(undefined4 **)(param_9 + 0xc);
      iVar16 = 2;
      iVar3 = 0;
      do {
        *(undefined1 *)((int)puVar9 + iVar3 + 4) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x24) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 5) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x25) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 6) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x26) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 7) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x27) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 8) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x28) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 9) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x29) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 10) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2a) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xb) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2b) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xc) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2c) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xd) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2d) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xe) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2e) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0xf) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x2f) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x10) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x30) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x11) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x31) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x12) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x32) = 0x21;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x13) = 0;
        *(undefined1 *)((int)puVar9 + iVar3 + 0x33) = 0x21;
        iVar16 = iVar16 + -1;
        iVar3 = iVar3 + 0x10;
      } while (iVar16 != 0);
      *puVar9 = 0;
    }
    else if ((int)param_10 < 0x171) {
      uVar5 = *param_11;
      iVar3 = *(int *)(param_9 + 0xc);
      iVar16 = 1;
      iVar17 = 3;
      do {
        if ((iVar16 < 0) || (0x1f < iVar16)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        uVar10 = (undefined1)uVar5;
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar16 + 4) = uVar10;
        }
        iVar12 = iVar16 + 1;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 2;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar12 = iVar16 + 3;
        if ((iVar12 < 0) || (0x1f < iVar12)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          *(undefined1 *)(iVar3 + iVar12 + 4) = uVar10;
        }
        iVar16 = iVar16 + 4;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    else {
      uVar5 = *param_11;
      if (((int)uVar5 < 0) || (0x1f < (int)uVar5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        *(char *)(*(int *)(param_9 + 0xc) + uVar5 + 4) = (char)param_11[1];
      }
    }
  }
  else if (param_10 == 0x220) {
    iVar3 = FUN_80097da4();
    FUN_800ac680(*(int *)(iVar3 + 0x4c),*param_11,param_11[1]);
  }
  else {
    if (0x21f < (int)param_10) {
      return 2;
    }
    if (param_10 == 0x174) {
      uVar5 = *param_11;
      if (((int)uVar5 < 0) || (0x1f < (int)uVar5)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        iVar3 = (int)*(char *)(*(int *)(param_9 + 0xc) + uVar5 + 0x24);
      }
      else {
        iVar3 = 0x21;
      }
      FUN_800a796c(iVar3,0);
    }
    else {
      if (0x173 < (int)param_10) {
        return 2;
      }
      pcVar13 = local_68;
      piVar15 = *(int **)(param_9 + 0xc);
      iVar3 = 0;
      iVar16 = 8;
      do {
        cVar8 = (char)iVar3;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 4) != '\0') {
          cVar11 = cVar8;
        }
        *pcVar13 = cVar11;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 5) != '\0') {
          cVar11 = cVar8 + '\x01';
        }
        pcVar13[1] = cVar11;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 6) != '\0') {
          cVar11 = cVar8 + '\x02';
        }
        pcVar13[2] = cVar11;
        cVar11 = '!';
        if (*(char *)((int)piVar15 + iVar3 + 7) != '\0') {
          cVar11 = cVar8 + '\x03';
        }
        pcVar13[3] = cVar11;
        pcVar13 = pcVar13 + 4;
        iVar3 = iVar3 + 4;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar3 = *piVar15;
      if (iVar3 == 1) {
        FUN_8025ba64((int)local_68,0x20,1,&LAB_800ad7c0);
      }
      else if (iVar3 < 1) {
        if (-1 < iVar3) {
          iVar3 = 0;
          do {
            uVar5 = FUN_80040b64();
            uVar6 = FUN_80040b64();
            iVar3 = iVar3 + 1;
            cVar11 = local_68[uVar5 & 0x1f];
            local_68[uVar5 & 0x1f] = local_68[uVar6 & 0x1f];
            local_68[uVar6 & 0x1f] = cVar11;
          } while (iVar3 < 0x40);
        }
      }
      else if (iVar3 < 3) {
        FUN_8025ba64((int)local_68,0x20,1,&LAB_800ad830);
      }
      pcVar14 = local_68;
      FUN_8000443c((int)local_48,0x21,0x20);
      pcVar13 = local_48;
      iVar3 = 4;
      do {
        if (*pcVar14 != '!') {
          *pcVar13 = *pcVar14;
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[1] != '!') {
          *pcVar13 = pcVar14[1];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[2] != '!') {
          *pcVar13 = pcVar14[2];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[3] != '!') {
          *pcVar13 = pcVar14[3];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[4] != '!') {
          *pcVar13 = pcVar14[4];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[5] != '!') {
          *pcVar13 = pcVar14[5];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[6] != '!') {
          *pcVar13 = pcVar14[6];
          pcVar13 = pcVar13 + 1;
        }
        if (pcVar14[7] != '!') {
          *pcVar13 = pcVar14[7];
          pcVar13 = pcVar13 + 1;
        }
        pcVar14 = pcVar14 + 8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_80004338((uint)local_68,(uint)local_48,0x20);
      FUN_80004338((uint)(piVar15 + 9),(uint)local_68,0x20);
    }
  }
  return 0;
}
