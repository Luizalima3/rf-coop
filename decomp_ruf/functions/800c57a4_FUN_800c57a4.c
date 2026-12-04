// ===== 800c57a4 FUN_800c57a4 =====

/* WARNING: Removing unreachable block (ram,0x800c6228) */
/* WARNING: Removing unreachable block (ram,0x800c57b4) */

void FUN_800c57a4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  short sVar10;
  int unaff_r28;
  int unaff_r29;
  int iVar11;
  int unaff_r30;
  int unaff_r31;
  int iVar12;
  int in_LR;
  double in_f31;
  double dVar13;
  double in_ps31_1;
  undefined8 uVar14;
  int local_78 [2];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar14 = FUN_802559fc();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  puVar9 = (ushort *)uVar14;
  FUN_800816b0();
  uVar6 = (uint)*puVar9;
  bVar2 = false;
  bVar3 = false;
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          in_LR = uVar6 - 0x43;
        }
      }
      else {
        in_LR = uVar6 - 0x43;
      }
    }
    else {
      in_LR = uVar6 - 0x43;
    }
  }
  else {
    in_LR = uVar6 - 0x25;
  }
  iVar8 = (int)(char)(&DAT_804a045f)[in_LR * 0x10];
  if (iVar8 != -1) {
    if ((iVar8 < 0x3c) || (0x43 < iVar8)) {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              param_12 = uVar6 - 0x43;
            }
          }
          else {
            param_12 = uVar6 - 0x43;
          }
        }
        else {
          param_12 = uVar6 - 0x43;
        }
      }
      else {
        param_12 = uVar6 - 0x25;
      }
      uVar7 = (uint)*(ushort *)(&DAT_804a0458 + param_12 * 0x10);
      if (((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
          ((0x85 < uVar6 && (uVar6 < 0x151)))) && (uVar7 != 0)) {
        uVar7 = uVar7 + (*(byte *)((int)puVar9 + 3) - 1) * 0x1e & 0xffff;
      }
      local_48 = 0x43300000;
      uStack_44 = uVar7 * 0x1e ^ 0x80000000;
      FUN_800c630c((double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80572f28),piVar5,
                   iVar8);
      FUN_800c6248((int)piVar5,iVar8);
    }
    else {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              param_11 = uVar6 - 0x43;
            }
          }
          else {
            param_11 = uVar6 - 0x43;
          }
        }
        else {
          param_11 = uVar6 - 0x43;
        }
      }
      else {
        param_11 = uVar6 - 0x25;
      }
      FUN_800c6620(piVar5,iVar8,(&DAT_804a0460)[param_11 * 0x10]);
      bVar2 = true;
    }
  }
  uVar6 = (uint)*puVar9;
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          unaff_r31 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r31 = uVar6 - 0x43;
      }
    }
    else {
      unaff_r31 = uVar6 - 0x43;
    }
  }
  else {
    unaff_r31 = uVar6 - 0x25;
  }
  iVar12 = (int)(char)(&DAT_804a0461)[unaff_r31 * 0x10];
  if (iVar12 != -1) {
    if ((iVar12 < 0x3c) || (0x43 < iVar12)) {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              unaff_r30 = uVar6 - 0x43;
            }
          }
          else {
            unaff_r30 = uVar6 - 0x43;
          }
        }
        else {
          unaff_r30 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r30 = uVar6 - 0x25;
      }
      uVar7 = (uint)*(ushort *)(&DAT_804a0458 + unaff_r30 * 0x10);
      if (((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
          ((0x85 < uVar6 && (uVar6 < 0x151)))) && (uVar7 != 0)) {
        uVar7 = uVar7 + (*(byte *)((int)puVar9 + 3) - 1) * 0x1e & 0xffff;
      }
      local_48 = 0x43300000;
      uStack_44 = uVar7 * 0x1e ^ 0x80000000;
      FUN_800c630c((double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80572f28),piVar5,
                   iVar12);
      FUN_800c6248((int)piVar5,iVar12);
    }
    else {
      uVar6 = (uint)*puVar9;
      if ((uVar6 < 0x25) || (0x54 < uVar6)) {
        if ((uVar6 < 0x73) || (0x85 < uVar6)) {
          if ((uVar6 < 0x86) || (0x150 < uVar6)) {
            if ((0x150 < uVar6) && (uVar6 < 0x161)) {
              unaff_r30 = uVar6 - 0x43;
            }
          }
          else {
            unaff_r30 = uVar6 - 0x43;
          }
        }
        else {
          unaff_r30 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r30 = uVar6 - 0x25;
      }
      FUN_800c6620(piVar5,iVar12,(&DAT_804a0462)[unaff_r30 * 0x10]);
      bVar3 = true;
    }
  }
  if ((bVar2) || (bVar3)) {
    FUN_8010a75c(-0x7fb46260,0x432);
  }
  if (((!bVar2) && (iVar8 != -1)) || ((!bVar3 && (iVar12 != -1)))) {
    uVar6 = (uint)*puVar9;
    if ((uVar6 < 0x25) || (0x54 < uVar6)) {
      if ((uVar6 < 0x73) || (0x85 < uVar6)) {
        if ((uVar6 < 0x86) || (0x150 < uVar6)) {
          if ((0x150 < uVar6) && (uVar6 < 0x161)) {
            unaff_r29 = uVar6 - 0x43;
          }
        }
        else {
          unaff_r29 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r29 = uVar6 - 0x43;
      }
    }
    else {
      unaff_r29 = uVar6 - 0x25;
    }
    uStack_44 = (uint)*(ushort *)(&DAT_804a0458 + unaff_r29 * 0x10);
    if (((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
        ((0x85 < uVar6 && (uVar6 < 0x151)))) && (uStack_44 != 0)) {
      uStack_44 = uStack_44 + (*(byte *)((int)puVar9 + 3) - 1) * 0x1e & 0xffff;
    }
    local_48 = 0x43300000;
    dVar13 = (double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80572f30);
    param_2 = DOUBLE_80572f30;
    if ((double)FLOAT_80572eac != dVar13) {
      FUN_800817c0();
      DAT_80499214 = 0x2e8;
      DAT_80499216 = 1;
      DAT_80499217 = 1;
      FUN_800816b0();
      FUN_8008178c();
      DAT_80499214 = *puVar9;
      DAT_804991c4 = (float)((double)FLOAT_80572f24 * dVar13);
      DAT_80499216 = *(undefined1 *)(puVar9 + 1);
      DAT_80499094 = DAT_80499094 | 0x40;
      DAT_80499217 = *(undefined1 *)((int)puVar9 + 3);
    }
  }
  piVar4 = DAT_80571140;
  uVar6 = (uint)*puVar9;
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          unaff_r28 = uVar6 - 0x43;
        }
      }
      else {
        unaff_r28 = uVar6 - 0x43;
      }
    }
    else {
      unaff_r28 = uVar6 - 0x43;
    }
  }
  else {
    unaff_r28 = uVar6 - 0x25;
  }
  uVar7 = (uint)*(ushort *)(&DAT_804a045a + unaff_r28 * 0x10);
  if ((0x150 < uVar6) && (uVar6 < 0x161)) {
    uVar7 = uVar7 + (*(byte *)((int)puVar9 + 3) - 1) * 1000 & 0xffff;
  }
  uVar6 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar6 < 1) {
    uVar6 = 0;
  }
  if (0xfffe < (int)uVar6) {
    uVar6 = 0xffff;
  }
  if ((int)uVar6 < 1) {
    uVar6 = 100;
  }
  if ((int)((uVar6 & 0xffff) - (uint)DAT_8049908a) <= (int)uVar7) {
    uVar6 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    if (0xfffe < (int)uVar6) {
      uVar6 = 0xffff;
    }
    if ((int)uVar6 < 1) {
      uVar6 = 100;
    }
    uVar7 = (uVar6 & 0xffff) - (uint)DAT_8049908a;
  }
  uVar6 = (uint)*puVar9;
  uVar7 = uVar7 & 0xffff;
  pbVar1 = (byte *)((int)puVar9 + 3);
  if ((uVar6 < 0x25) || (0x54 < uVar6)) {
    if ((uVar6 < 0x73) || (0x85 < uVar6)) {
      if ((uVar6 < 0x86) || (0x150 < uVar6)) {
        if ((0x150 < uVar6) && (uVar6 < 0x161)) {
          puVar9 = (ushort *)(uVar6 - 0x43);
        }
      }
      else {
        puVar9 = (ushort *)(uVar6 - 0x43);
      }
    }
    else {
      puVar9 = (ushort *)(uVar6 - 0x43);
    }
  }
  else {
    puVar9 = (ushort *)(uVar6 - 0x25);
  }
  sVar10 = *(short *)(&DAT_804a045c + (int)puVar9 * 0x10);
  if ((((0x24 < uVar6) && (uVar6 < 0x55)) || ((0x72 < uVar6 && (uVar6 < 0x86)))) ||
     ((0x85 < uVar6 && (uVar6 < 0x151)))) {
    sVar10 = sVar10 + (*pbVar1 - 1) * 500;
  }
  uVar6 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar6 < 1) {
    uVar6 = 0;
  }
  if (0xfffe < (int)uVar6) {
    uVar6 = 0xffff;
  }
  if ((int)uVar6 < 1) {
    uVar6 = 100;
  }
  if (uVar7 + DAT_8049908a < (uVar6 & 0xffff)) {
    uVar6 = uVar7 + DAT_8049908a;
  }
  else {
    uVar6 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar6 < 1) {
      uVar6 = 0;
    }
    if (0xfffe < (int)uVar6) {
      uVar6 = 0xffff;
    }
    if ((int)uVar6 < 1) {
      uVar6 = 100;
    }
    uVar6 = uVar6 & 0xffff;
  }
  DAT_8049908a = (ushort)uVar6;
  if (0xfffe < (uVar6 & 0xffff)) {
    DAT_8049908a = 0xffff;
  }
  if (((-1 < iRam80571144) && (iRam80571144 < 0x46)) && (DAT_80571140 != (int *)0x0)) {
    (**(code **)(*DAT_80571140 + 0xdc))(DAT_80571140);
    local_78[0] = iVar8;
    iVar11 = 0;
    iVar8 = 0;
    local_78[1] = iVar12;
    do {
      iVar12 = *(int *)((int)local_78 + iVar8);
      if (iVar12 == 0x47) {
        FUN_800b0fec((int)piVar4,4);
      }
      else if (iVar12 < 0x47) {
        if (iVar12 == 0x45) {
          FUN_800b0fec((int)piVar4,1);
        }
        else if (iVar12 < 0x45) {
          if (0x43 < iVar12) {
            FUN_800b0fec((int)piVar4,0);
          }
        }
        else {
          FUN_800b0fec((int)piVar4,2);
        }
      }
      else if (iVar12 == 0x49) {
        FUN_800b0fa0((int)piVar4);
      }
      else if (iVar12 < 0x49) {
        FUN_800b0fec((int)piVar4,5);
      }
      iVar11 = iVar11 + 1;
      iVar8 = iVar8 + 4;
    } while (iVar11 < 2);
  }
  local_50 = FLOAT_80572eac;
  local_54 = FLOAT_80572eac;
  local_58 = FLOAT_80572eac;
  FUN_8019fbdc(piVar5,&local_58);
  local_70 = local_58;
  local_6c = local_54;
  local_68 = local_50;
  FUN_800d7d2c((double)FLOAT_80572eb4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uVar7 + 99) / 100,&local_70,3);
  DAT_8049908c = sVar10 + DAT_8049908c;
  if (9999 < DAT_8049908c) {
    DAT_8049908c = 10000;
  }
  local_5c = FLOAT_80572eac;
  local_64 = FLOAT_80572eac;
  local_60 = FLOAT_80572ef8 * (float)piVar5[0x2d];
  FUN_801a09a8(piVar5,0x69,-1,&local_64);
  FUN_80255a48();
  return;
}
