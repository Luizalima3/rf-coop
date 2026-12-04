// ===== 801d7ce4 FUN_801d7ce4 =====

/* WARNING: Removing unreachable block (ram,0x801d9604) */
/* WARNING: Removing unreachable block (ram,0x801d8bc4) */
/* WARNING: Removing unreachable block (ram,0x801d7cf4) */

void FUN_801d7ce4(void)

{
  uint uVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  ushort uVar14;
  float *pfVar12;
  int *piVar13;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps31_1;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  int iStack_4c;
  longlong local_48;
  longlong local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar8 = (int *)FUN_80255a04();
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  iVar9 = (**(code **)(*piVar8 + 0x70))();
  if ((iVar9 == 0) && (-1 < (int)(piVar8[0x52] << 3 | (uint)piVar8[0x52] >> 0x1d))) {
    uVar1 = (uint)*(float *)(piVar8[0x1c] + 0x54);
    local_48 = (longlong)(int)uVar1;
    local_60 = FLOAT_80576090;
    local_64 = FLOAT_80576090;
    local_68 = FLOAT_80576090;
    if ((uint)piVar8[0x40] < 0xc) {
      iVar9 = (int)uVar1 >> 0x1f;
      switch(piVar8[0x40]) {
      case 1:
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE1_8033c05f,&DAT_804890c8);
        if (piVar8[0x369] == 0) {
          iVar6 = (int)uVar1 / 10 + iVar9;
          iVar6 = uVar1 + (iVar6 - (iVar6 >> 0x1f)) * -10;
        }
        else {
          iVar6 = (iVar9 * 8 | uVar1 * 0x20000000 + iVar9 >> 0x1d) - iVar9;
        }
        if (iVar6 == 0) {
          dVar16 = (double)FUN_801dab0c(piVar8,&local_68);
          if ((double)FLOAT_80576090 <= dVar16) {
            local_110 = DAT_80489128;
            local_10c = DAT_8048912c;
            local_108 = DAT_80489130;
            FUN_802343c8((double)FLOAT_8057610c,&local_110,&local_110);
            FUN_800d782c(0x18,&local_68,&local_110,&DAT_804b15c0);
          }
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576134,(double)FLOAT_805760f4,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        if (uVar1 == 1) {
          FUN_801d98ec(piVar8,1);
        }
        else if (uVar1 == 0x1c) {
          FUN_801d98ec(piVar8,0);
        }
        iVar9 = (int)uVar1 / 5 + iVar9;
        if (uVar1 == (iVar9 - (iVar9 >> 0x1f)) * 5) {
          uVar10 = FUN_80040b64();
          iStack_54 = uVar10 % 0xb68 + 0x1e0;
          local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
          uVar10 = FUN_80040b64();
          local_64 = FLOAT_8057612c;
          iStack_4c = uVar10 % 0xaf0 + 0x6a4;
          local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138) *
                     FLOAT_80576128;
          dVar16 = (double)FUN_801dab0c(piVar8,&local_68);
          if ((double)FLOAT_80576090 <= dVar16) {
            puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
            if (puVar11 != (undefined *)0x0) {
              *(undefined4 *)(puVar11 + 0x124) = 0x20104f;
              fVar5 = FLOAT_80576108;
              fVar4 = FLOAT_80576090;
              *(float *)(puVar11 + 0x100) = local_68;
              fVar2 = FLOAT_805760dc;
              *(float *)(puVar11 + 0x104) = local_64;
              *(float *)(puVar11 + 0x108) = local_60;
              *(float *)(puVar11 + 8) = local_68;
              *(float *)(puVar11 + 0xc) = local_64;
              *(float *)(puVar11 + 0x10) = local_60;
              *(undefined4 *)(puVar11 + 0x14c) = 0x7f;
              *(undefined4 *)(puVar11 + 0x154) = 0x80;
              *(undefined4 *)(puVar11 + 0x158) = 0xfb7;
              *(undefined4 *)(puVar11 + 0x160) = 0x80;
              *(undefined4 *)(puVar11 + 0x164) = 0xfb7;
              puVar11[0x1a4] = puVar11[0x1a4] | 0x60;
              *(float *)(puVar11 + 0x128) = fVar4;
              *(float *)(puVar11 + 0x134) = fVar5;
              *(float *)(puVar11 + 0x138) = fVar2;
              *(undefined4 *)(puVar11 + 0x148) = 0x2d;
              FUN_80177d54((int)puVar11,piVar8);
              iVar9 = piVar8[0x37a];
              *(int *)(puVar11 + 0x130) = iVar9;
              *(int *)(puVar11 + 0x24) = iVar9;
            }
            local_64 = FLOAT_80576130;
            piVar13 = FUN_800d7768(0x9e,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
            piVar8[piVar8[0x368] + 0x35e] = (int)piVar13;
            FUN_80157f28(piVar8[piVar8[0x368] + 0x35e],0x2d);
            piVar8[0x368] = piVar8[0x368] + 1U & ~-(uint)(piVar8[0x368] - 9U < 0x7ffffff6);
          }
        }
      case 5:
        local_a8 = FLOAT_80576090;
        local_ac = FLOAT_80576090;
        local_b0 = FLOAT_80576090;
        local_b4 = FLOAT_80576090;
        local_b8 = FLOAT_80576090;
        local_bc = FLOAT_80576090;
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_b0,s_BIP01_TONGUE01_8033c06c,&DAT_804890c8);
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_bc,s_BIP01_TONGUE07_8033c07b,&DAT_804890c8);
        dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
        if (dVar16 <= (double)FLOAT_805760e8) {
          dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
          if ((double)FLOAT_805760f0 < dVar16) {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
          }
          else {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
            dVar16 = (double)(float)((double)FLOAT_805760ec + dVar16);
          }
        }
        else {
          dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
          dVar16 = (double)(float)(dVar16 - (double)FLOAT_805760ec);
        }
        local_c8 = FLOAT_80576124;
        local_c4 = (float)dVar16;
        local_c0 = FLOAT_80576090;
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_TONGUE03_8033c08a,&DAT_804890c8);
        if (uVar1 == 0x1e) {
          FUN_801d98ec(piVar8,1);
          piVar13 = FUN_800d7768(0xf8,&local_68,&local_c8,(float *)&DAT_804890c8);
          piVar8[0x35c] = (int)piVar13;
          FUN_8010a74c(-0x7fb46260,0xfb4);
          FUN_8007fa58(piVar8,3,1);
        }
        else if (uVar1 == 0x127) {
          FUN_801d98ec(piVar8,0);
          if ((int *)piVar8[0x35c] != (int *)0x0) {
            FUN_80157f30((int *)piVar8[0x35c]);
            piVar8[0x35c] = 0;
          }
          FUN_8007fa58(piVar8,3,0);
        }
        if (piVar8[0x35c] != 0) {
          local_11c = local_c8;
          local_118 = local_c4;
          local_114 = local_c0;
          FUN_801582b4((int *)piVar8[0x35c],&local_11c);
          local_128 = local_68;
          local_124 = local_64;
          local_120 = local_60;
          FUN_8015811c((int *)piVar8[0x35c],&local_128);
        }
        break;
      case 2:
        if (uVar1 == 5) {
          FUN_801d9978(piVar8,0);
        }
        if (uVar1 == 0x14) {
          if (piVar8[0x369] == 0) {
            fVar4 = FLOAT_805760b8;
          }
          else {
            fVar4 = FLOAT_805760b8 * FLOAT_805760d8 * (float)piVar8[0x37c];
          }
          (**(code **)(*piVar8 + 0x50))((double)fVar4);
          FUN_801d98ec(piVar8,1);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE2_8033c052,&DAT_804890c8);
          local_ec = DAT_80489128;
          local_e8 = DAT_8048912c;
          local_e4 = DAT_80489130;
          FUN_802343c8((double)FLOAT_8057610c,&local_ec,&local_ec);
          FUN_800d782c(0x18,&local_68,&local_ec,&DAT_804b15c0);
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_8057611c,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
          FUN_8010a74c(-0x7fb46260,0xfb6);
          piVar8[0x368] = 0;
        }
        else if (uVar1 == 0x44) {
          if (piVar8[0x369] == 0) {
            fVar4 = FLOAT_80576124;
          }
          else {
            fVar4 = FLOAT_80576120;
          }
          (**(code **)(*piVar8 + 0x50))((double)fVar4);
          FUN_801d98ec(piVar8,0);
          FUN_801d9978(piVar8,1);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE2_8033c052,&DAT_804890c8);
          local_f8 = DAT_80489128;
          local_f4 = DAT_8048912c;
          local_f0 = DAT_80489130;
          FUN_802343c8((double)FLOAT_8057610c,&local_f8,&local_f8);
          FUN_800d782c(0x18,&local_68,&local_f8,&DAT_804b15c0);
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_805760b8,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
          FUN_8010a74c(-0x7fb46260,0xfb6);
          piVar8[0x368] = 0;
        }
        else if (uVar1 == 0x5a) {
          (**(code **)(*piVar8 + 0x50))((double)FLOAT_805760dc,piVar8);
          if ((int *)piVar8[0x35a] != (int *)0x0) {
            FUN_80157e6c((int *)piVar8[0x35a]);
            piVar8[0x35a] = 0;
          }
        }
        else if (((0x14 < (int)uVar1) && (piVar8[0x368] < 10)) && (uVar1 == ((int)uVar1 / 3) * 3)) {
          bVar7 = *(byte *)((int)piVar8 + 0xd11);
          if (bVar7 == 4) {
            bVar7 = *(byte *)(piVar8 + 0x344);
          }
          if (bVar7 == 2) {
            uVar10 = FUN_80040b64();
            iStack_54 = uVar10 % 0x5b4 + 0x794;
            local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
            uVar10 = FUN_80040b64();
            iStack_4c = uVar10 % 0x578 + 0xc1c;
            local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
          }
          else if (bVar7 < 2) {
            if (bVar7 == 0) {
              uVar10 = FUN_80040b64();
              iStack_54 = uVar10 % 0x5b4 + 0x1e0;
              local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
              uVar10 = FUN_80040b64();
              iStack_4c = uVar10 % 0x578 + 0x6a4;
              local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
            }
            else {
              uVar10 = FUN_80040b64();
              iStack_54 = uVar10 % 0x5b4 + 0x794;
              local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
              uVar10 = FUN_80040b64();
              iStack_4c = uVar10 % 0x578 + 0x6a4;
              local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
            }
          }
          else if (bVar7 < 4) {
            uVar10 = FUN_80040b64();
            iStack_54 = uVar10 % 0x5b4 + 0x1e0;
            local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
            uVar10 = FUN_80040b64();
            iStack_4c = uVar10 % 0x578 + 0xc1c;
            local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
          }
          local_60 = local_60 * FLOAT_80576128;
          local_64 = FLOAT_8057612c;
          dVar16 = (double)FUN_801dab0c(piVar8,&local_68);
          if ((double)FLOAT_80576090 <= dVar16) {
            puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
            if (puVar11 != (undefined *)0x0) {
              *(undefined4 *)(puVar11 + 0x124) = 0x20104f;
              fVar5 = FLOAT_80576108;
              fVar4 = FLOAT_80576090;
              *(float *)(puVar11 + 0x100) = local_68;
              fVar2 = FLOAT_805760dc;
              *(float *)(puVar11 + 0x104) = local_64;
              *(float *)(puVar11 + 0x108) = local_60;
              *(float *)(puVar11 + 8) = local_68;
              *(float *)(puVar11 + 0xc) = local_64;
              *(float *)(puVar11 + 0x10) = local_60;
              *(undefined4 *)(puVar11 + 0x14c) = 0x7f;
              *(undefined4 *)(puVar11 + 0x154) = 0x80;
              *(undefined4 *)(puVar11 + 0x158) = 0xfb7;
              *(undefined4 *)(puVar11 + 0x160) = 0x80;
              *(undefined4 *)(puVar11 + 0x164) = 0xfb7;
              puVar11[0x1a4] = puVar11[0x1a4] | 0x60;
              *(float *)(puVar11 + 0x128) = fVar4;
              *(float *)(puVar11 + 0x134) = fVar5;
              *(float *)(puVar11 + 0x138) = fVar2;
              *(undefined4 *)(puVar11 + 0x148) = 0x2d;
              FUN_80177d54((int)puVar11,piVar8);
              iVar6 = piVar8[0x37a];
              *(int *)(puVar11 + 0x130) = iVar6;
              *(int *)(puVar11 + 0x24) = iVar6;
            }
            local_64 = FLOAT_80576130;
            piVar13 = FUN_800d7768(0x9e,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
            piVar8[piVar8[0x368] + 0x35e] = (int)piVar13;
            FUN_80157f28(piVar8[piVar8[0x368] + 0x35e],0x2d);
            piVar8[0x368] = piVar8[0x368] + 1;
          }
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576134,(double)FLOAT_805760f4,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        if (((0x14 < (int)uVar1) && ((int)uVar1 < 0x46)) &&
           (iVar9 = (int)uVar1 / 10 + iVar9, uVar1 == (iVar9 - (iVar9 >> 0x1f)) * 10)) {
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE2_8033c052,&DAT_804890c8);
          local_104 = DAT_80489128;
          local_100 = DAT_8048912c;
          local_fc = DAT_80489130;
          FUN_802343c8((double)FLOAT_8057610c,&local_104,&local_104);
          FUN_800d782c(0x18,&local_68,&local_104,&DAT_804b15c0);
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576134,(double)FLOAT_805760f4,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        break;
      case 3:
        if (uVar1 == 0x1e) {
          FUN_801d98ec(piVar8,1);
          FUN_8007fa58(piVar8,1,0);
        }
        else if (uVar1 == 0x28) {
          FUN_8010a74c(-0x7fb46260,0xfba);
        }
        else if (((int)uVar1 < 0x29) || (0x31 < (int)uVar1)) {
          if (uVar1 == 0x41) {
            FUN_8010a74c(-0x7fb46260,0xfba);
          }
          else if (((int)uVar1 < 0x42) || (0x54 < (int)uVar1)) {
            if (uVar1 == 0x5a) {
              FUN_801d98ec(piVar8,0);
            }
          }
          else if ((uVar1 & 1 ^ uVar1 >> 0x1f) == uVar1 >> 0x1f) {
            (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
            local_64 = FLOAT_805760e0;
            FUN_800d783c(0x18,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
        }
        else {
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
          local_64 = FLOAT_805760e0;
          FUN_800d783c(0x18,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        break;
      case 4:
        if (DAT_805713ad == '\0') {
          DAT_804dcad8 = FLOAT_80576090;
          DAT_804dcae0 = FLOAT_80576090;
          DAT_804dcadc = FLOAT_80576090;
          DAT_805713ad = '\x01';
        }
        if ((piVar8[0x35d] != 0) && ((int)uVar1 < 0x96)) {
          FUN_80064b48((double)FLOAT_805760e4,(int)piVar8);
          FUN_801d98ec(piVar8,0);
          if ((int *)piVar8[0x35a] != (int *)0x0) {
            FUN_80157f30((int *)piVar8[0x35a]);
            piVar8[0x35a] = 0;
          }
        }
        fVar4 = FLOAT_805760f4;
        if ((int)uVar1 < 0x2d) {
          fVar2 = (float)piVar8[0xb6];
          if (fVar2 <= FLOAT_805760e8) {
            if (fVar2 <= FLOAT_805760f0) {
              fVar2 = FLOAT_805760ec + fVar2;
            }
          }
          else {
            fVar2 = fVar2 - FLOAT_805760ec;
          }
          piVar8[0x67] = (int)fVar2;
          piVar8[0x62] = (int)fVar4;
          pfVar12 = (float *)(**(code **)(*(int *)piVar8[0x69] + 0x28))();
          DAT_804dcad8 = *pfVar12;
          DAT_804dcadc = pfVar12[1];
          DAT_804dcae0 = pfVar12[2];
        }
        if ((uVar1 == 0x30) && (piVar8[0x35a] == 0)) {
          FUN_801d98ec(piVar8,1);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_TONGUE06_8033c043,&DAT_804890c8);
          dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
          if (dVar16 <= (double)FLOAT_805760e8) {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
            if ((double)FLOAT_805760f0 < dVar16) {
              dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
            }
            else {
              dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
              dVar16 = (double)(float)((double)FLOAT_805760ec + dVar16);
            }
          }
          else {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
            dVar16 = (double)(float)(dVar16 - (double)FLOAT_805760ec);
          }
          dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
          if (dVar15 <= (double)FLOAT_805760e8) {
            dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
            if ((double)FLOAT_805760f0 < dVar15) {
              dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
            }
            else {
              dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
              dVar15 = (double)(float)((double)FLOAT_805760ec + dVar15);
            }
          }
          else {
            dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
            dVar15 = (double)(float)(dVar15 - (double)FLOAT_805760ec);
          }
          local_98 = (float)dVar15;
          local_94 = (float)dVar16;
          local_90 = FLOAT_80576090;
          piVar13 = FUN_800d7768(0x2c,&local_68,&local_98,(float *)&DAT_804890c8);
          piVar8[0x35a] = (int)piVar13;
          piVar13[8] = 0xfb4;
          piVar13[9] = 0;
        }
        else if (uVar1 == 0x8c) {
          if ((int *)piVar8[0x35a] != (int *)0x0) {
            FUN_80157f30((int *)piVar8[0x35a]);
            piVar8[0x35a] = 0;
          }
        }
        else if (uVar1 == 0x96) {
          FUN_801d98ec(piVar8,0);
          if (piVar8[0x35d] == 0) {
            FUN_80064b48((double)FLOAT_805760fc,(int)piVar8);
          }
        }
        else if (((int)uVar1 < 0xa0) || (piVar8[0x35d] != 1)) {
          if (((int)uVar1 < 0x118) || ((int *)piVar8[0x35b] == (int *)0x0)) {
            if ((((0x2e < (int)uVar1) && ((int)uVar1 < 0x83)) && (piVar8[0x35a] != 0)) &&
               (iVar9 = (int)uVar1 / 10 + iVar9, uVar1 == (iVar9 - (iVar9 >> 0x1f)) * 10)) {
              (**(code **)(*piVar8 + 0x38))
                        (piVar8,&local_68,s_BIP01_TONGUE06_8033c043,&DAT_804890c8);
              dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
              if (dVar16 <= (double)FLOAT_805760e8) {
                dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                if ((double)FLOAT_805760f0 < dVar16) {
                  dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                }
                else {
                  dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                  dVar16 = (double)(float)((double)FLOAT_805760ec + dVar16);
                }
              }
              else {
                dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                dVar16 = (double)(float)(dVar16 - (double)FLOAT_805760ec);
              }
              dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
              if (dVar15 <= (double)FLOAT_805760e8) {
                dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                if ((double)FLOAT_805760f0 < dVar15) {
                  dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                }
                else {
                  dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                  dVar15 = (double)(float)((double)FLOAT_805760ec + dVar15);
                }
              }
              else {
                dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                dVar15 = (double)(float)(dVar15 - (double)FLOAT_805760ec);
              }
              local_a4 = (float)dVar15;
              local_a0 = (float)dVar16;
              local_9c = FLOAT_80576090;
              puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
              fVar4 = FLOAT_80576110;
              if (puVar11 != (undefined *)0x0) {
                *(undefined4 *)(puVar11 + 0x124) = 0x2080c5;
                fVar2 = FLOAT_80576108;
                *(float *)(puVar11 + 0x100) = local_68;
                fVar5 = FLOAT_8057610c;
                *(float *)(puVar11 + 0x104) = local_64;
                iVar9 = (int)-(fVar4 * local_a4);
                local_48 = (longlong)iVar9;
                iVar6 = (int)(fVar4 * (float)dVar16);
                local_40 = (longlong)iVar6;
                *(float *)(puVar11 + 0x108) = local_60;
                *(float *)(puVar11 + 8) = local_68;
                *(float *)(puVar11 + 0xc) = local_64;
                *(float *)(puVar11 + 0x10) = local_60;
                *(undefined4 *)(puVar11 + 0x154) = 0x80;
                *(undefined4 *)(puVar11 + 0x160) = 0x80;
                puVar11[0x1a4] = puVar11[0x1a4] | 0x60;
                *(float *)(puVar11 + 0x128) = fVar2;
                *(float *)(puVar11 + 0x134) = fVar5;
                *(undefined4 *)(puVar11 + 0x148) = 0x32;
                *(short *)(puVar11 + 0x140) = (short)iVar9;
                *(short *)(puVar11 + 0x142) = (short)iVar6;
                FUN_80177d54((int)puVar11,piVar8);
                iVar9 = piVar8[0x377];
                *(int *)(puVar11 + 0x130) = iVar9;
                *(int *)(puVar11 + 0x24) = iVar9;
                *(uint *)(puVar11 + 100) = *(uint *)(puVar11 + 100) | 0x80000000;
              }
            }
          }
          else {
            FUN_80157e6c((int *)piVar8[0x35b]);
            piVar8[0x35b] = 0;
          }
        }
        else {
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
          local_64 = FLOAT_805760e0;
          FUN_800d783c(0x18,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
          local_64 = local_64 + FLOAT_80576100;
          if (piVar8[0x35b] == 0) {
            local_e0 = local_68;
            local_d8 = local_60;
            local_dc = local_64;
            iVar9 = FUN_800d7758(0x31,&local_e0,(float *)&DAT_804890c8,&DAT_804b15c0);
            piVar8[0x35b] = iVar9;
          }
          piVar8[0x35d] = 0;
        }
        break;
      case 6:
        if (uVar1 == 0x20) {
          FUN_801d98ec(piVar8,1);
          FUN_8010a74c(-0x7fb46260,0xfbc);
        }
        else if (uVar1 == 0x2d) {
          FUN_8010a74c(-0x7fb46260,0xfbc);
        }
        else if (uVar1 == 0x3c) {
          FUN_8010a74c(-0x7fb46260,0xfbc);
        }
        else if (uVar1 == 0x49) {
          FUN_801d98ec(piVar8,0);
        }
        break;
      case 8:
        if (piVar8[0x33f] == 0xe) {
          if (uVar1 == 0x14) {
            if (DAT_805713ac == 0) {
              (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
              local_64 = local_64 * FLOAT_805760b8;
              local_70 = FLOAT_80576090;
              local_74 = FLOAT_805760bc;
              local_6c = FLOAT_80576090;
              piVar13 = FUN_800d7768(0x2c,&local_68,&local_74,(float *)&DAT_804890c8);
              piVar8[0x35a] = (int)piVar13;
              piVar13[8] = 0xfb4;
              piVar13[9] = 0;
            }
            DAT_805713ac = DAT_805713ac + 1;
          }
          else if (uVar1 == 0x4b) {
            if ((int *)piVar8[0x35a] != (int *)0x0) {
              FUN_80157f30((int *)piVar8[0x35a]);
              piVar8[0x35a] = 0;
            }
            uVar10 = FUN_80040b64();
            DAT_805713ac = DAT_805713ac & 0x32U - ((0x31 < uVar10 % 100) + '2') & 1;
          }
          if (DAT_805713ac == 1) {
            (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
            local_64 = FLOAT_805760c4;
            iVar6 = (int)uVar1 / 10 + iVar9;
            if (((uVar1 == (iVar6 - (iVar6 >> 0x1f)) * 10) && (0x13 < (int)uVar1)) &&
               ((int)uVar1 < 0x47)) {
              puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
              fVar4 = FLOAT_805760c8;
              if (puVar11 != (undefined *)0x0) {
                *(undefined4 *)(puVar11 + 0x124) = 0x208025;
                fVar2 = FLOAT_805760cc;
                *(float *)(puVar11 + 0x100) = local_68;
                *(float *)(puVar11 + 0x104) = local_64;
                *(float *)(puVar11 + 0x108) = local_60;
                *(float *)(puVar11 + 8) = local_68;
                *(float *)(puVar11 + 0xc) = local_64;
                *(float *)(puVar11 + 0x10) = local_60;
                *(undefined4 *)(puVar11 + 0x160) = 0x80;
                puVar11[0x1a4] = puVar11[0x1a4] & 0xbf | 0x20;
                *(float *)(puVar11 + 0x128) = fVar4;
                *(float *)(puVar11 + 0x134) = fVar2;
                *(undefined4 *)(puVar11 + 0x148) = 0x3c;
                FUN_80177d54((int)puVar11,piVar8);
                iVar6 = piVar8[0x379];
                *(int *)(puVar11 + 0x130) = iVar6;
                *(int *)(puVar11 + 0x24) = iVar6;
                iVar9 = (int)uVar1 / 10 + iVar9;
                *(uint *)(puVar11 + 100) = *(uint *)(puVar11 + 100) | 0x80000000;
                piVar8[(iVar9 - (iVar9 >> 0x1f)) + 0x36a] = (int)puVar11;
              }
            }
          }
          dVar16 = (double)FLOAT_805760d4;
          iVar9 = 0;
          do {
            if (piVar8[0x36c] != 0) {
              local_80 = DAT_804890c8;
              local_7c = DAT_804890cc;
              local_78 = DAT_804890d0;
              iVar6 = (**(code **)(*DAT_804863d8 + 0x7c))(DAT_804863d8,&local_80,piVar8[0x36c]);
              if ((iVar6 != 0) && (uVar14 = FUN_801daaf8(), uVar14 == 0)) {
                if ((DAT_804863d8[0xa4] == 0x18) || (DAT_804863d8[0xa4] == 0x1a)) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
                if (!bVar3) {
                  local_8c = DAT_804890d4;
                  local_88 = DAT_804890d8;
                  local_84 = DAT_804890dc;
                  FUN_802343c8((double)FLOAT_805760d0,&local_8c,&local_8c);
                  piVar13 = DAT_804863d8;
                  DAT_804863d8[0x24] = (int)local_8c;
                  piVar13[0x25] = local_88;
                  piVar13[0x26] = local_84;
                  iVar6 = DAT_80571140;
                  if (DAT_80571140 != 0) {
                    *(float *)(DAT_80571140 + 0x90) = local_8c;
                    *(int *)(iVar6 + 0x94) = local_88;
                    *(int *)(iVar6 + 0x98) = local_84;
                  }
                }
              }
              if (dVar16 <= (double)*(float *)(piVar8[0x36c] + 0x10)) {
                piVar8[0x36c] = 0;
              }
            }
            iVar9 = iVar9 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar9 < 6);
        }
        else if (uVar1 == 0x19) {
          FUN_8010a74c(-0x7fb46260,0xfb4);
          if (piVar8[0x369] == 0) {
            fVar4 = FLOAT_805760b8;
          }
          else {
            fVar4 = FLOAT_805760b8 * FLOAT_805760d8 * (float)piVar8[0x37c];
          }
          (**(code **)(*piVar8 + 0x50))((double)fVar4);
        }
        else if (uVar1 == 0x32) {
          (**(code **)(*piVar8 + 0x50))((double)FLOAT_805760dc,piVar8);
        }
        break;
      case 9:
        if (uVar1 == 0x20) {
          FUN_801dab34();
        }
        break;
      case 0xb:
        if ((piVar8[0x33f] == 0xf) && (uVar1 == 5)) {
          piVar13 = (int *)(**(code **)(*piVar8 + 0x28))(piVar8);
          fVar4 = FLOAT_80576090;
          local_d4 = *piVar13;
          local_cc = piVar13[2];
          local_d0 = FLOAT_80576090;
          piVar8[0x21] = local_d4;
          piVar8[0x22] = (int)fVar4;
          piVar8[0x23] = local_cc;
          piVar8[1] = local_d4;
          piVar8[2] = (int)fVar4;
          piVar8[3] = local_cc;
        }
      }
    }
  }
  FUN_80255a50();
  return;
}
