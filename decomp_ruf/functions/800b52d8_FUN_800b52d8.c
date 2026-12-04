// ===== 800b52d8 FUN_800b52d8 =====

/* WARNING: Removing unreachable block (ram,0x800b5a50) */
/* WARNING: Removing unreachable block (ram,0x800b52e8) */

void FUN_800b52d8(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double in_f31;
  double in_ps31_1;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint uStack_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar4 = (int *)FUN_80255a08();
  iVar6 = piVar4[0x576];
  piVar4[0x3a2] = piVar4[0x3a2] ^ piVar4[0x3a2] & 0x1000U;
  if (iVar6 == 0) {
    uVar5 = FUN_800b2fdc((int)piVar4);
    if (uVar5 != 0) {
      *(byte *)(piVar4 + 0xd6) = *(byte *)(piVar4 + 0xd6) | 0x80;
      piVar4[0x51a] = piVar4[0x40];
    }
  }
  else {
    iVar7 = iVar6;
    if (((*(int *)(iVar6 + 0xc) != 0) && (*(int *)(iVar6 + 0x14) <= *(int *)(iVar6 + 0x18))) &&
       (((*(int *)(iVar6 + 4) == 0 && (uVar5 = FUN_800b2fdc((int)piVar4), uVar5 != 0)) ||
        ((*(int *)(iVar6 + 4) != 0 && (*(int *)(iVar6 + 8) <= piVar4[0x3a0])))))) {
      iVar7 = *(int *)(iVar6 + 0x20);
      if (iVar7 == 0) {
        piVar4[0x576] = 0;
        iVar7 = 0;
        *(int *)(iVar6 + 0x20) = piVar4[0x575];
        piVar4[0x575] = iVar6;
      }
      else {
        piVar4[0x576] = iVar7;
        *(int *)(iVar6 + 0x20) = piVar4[0x575];
        piVar4[0x575] = iVar6;
      }
      *(byte *)(piVar4 + 0xd6) = *(byte *)(piVar4 + 0xd6) | 0x80;
      piVar4[0x51a] = piVar4[0x40];
    }
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == 0) {
        *(undefined4 *)(iVar7 + 0xc) = 1;
        if (*(int *)(iVar7 + 4) == 0) {
          FUN_800b510c(piVar4);
        }
        else {
          FUN_800b510c(piVar4);
        }
        (**(code **)(*piVar4 + 0x50))((double)*(float *)(iVar7 + 0x1c),piVar4);
        iVar3 = DAT_804890d0;
        iVar6 = DAT_804890cc;
        if (*(int *)(iVar7 + 0x10) != 0) {
          local_48 = DAT_804890c8;
          local_44 = DAT_804890cc;
          local_40 = DAT_804890d0;
          piVar4[0x346] = DAT_804890c8;
          piVar4[0x347] = iVar6;
          piVar4[0x348] = iVar3;
        }
      }
      else {
        *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + 1;
      }
      piVar4[0x3a1] = *(int *)(iVar7 + 8);
    }
  }
  local_4c = (**(code **)(*piVar4 + 0x19c))(piVar4);
  local_3c = (float)piVar4[0x346];
  local_38 = piVar4[0x347];
  local_34 = piVar4[0x348];
  dVar8 = FUN_80234440(&local_3c);
  iVar6 = (**(code **)(*piVar4 + 0x70))(piVar4);
  if (iVar6 != 0) goto LAB_800b5a40;
  iVar7 = piVar4[0x40];
  bVar2 = false;
  iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  if ((iVar7 == iVar6) || (iVar6 = (**(code **)(*piVar4 + 0x1d4))(piVar4), iVar7 == iVar6)) {
    bVar1 = false;
    iVar6 = (**(code **)(*piVar4 + 0x1b8))(piVar4);
    if ((iVar7 == iVar6) || (iVar6 = (**(code **)(*piVar4 + 0x1bc))(piVar4), iVar7 == iVar6)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    iVar7 = piVar4[0x40];
    bVar2 = false;
    iVar6 = (**(code **)(*piVar4 + 0x1b8))(piVar4);
    if ((iVar7 == iVar6) || (iVar6 = (**(code **)(*piVar4 + 0x1bc))(piVar4), iVar7 == iVar6)) {
      bVar2 = true;
    }
    if (bVar2) {
      if ((DOUBLE_80572c68 <= dVar8) &&
         (dVar9 = FUN_80234440((float *)(piVar4 + 0x349)), dVar9 <= dVar8)) {
        (**(code **)(*piVar4 + 0x1d0))(piVar4);
        FUN_800b510c(piVar4);
      }
      iVar6 = FUN_80149708(&local_4c);
      if (iVar6 != -1) {
        iVar7 = FUN_80149720(&local_4c);
        if ((iVar7 != -1) && (iVar7 <= piVar4[0x3b0])) {
          FUN_800aef78((int)piVar4,iVar6);
          piVar4[0x3b0] = 0;
        }
        piVar4[0x3b0] = piVar4[0x3b0] + 1;
      }
    }
    else {
      iVar6 = FUN_801497a8(&local_4c);
      if (iVar6 != -1) {
        iVar7 = FUN_801497c0(&local_4c);
        if ((iVar7 != -1) && (iVar7 <= piVar4[0x3b1])) {
          FUN_800aef78((int)piVar4,iVar6);
          piVar4[0x3b1] = 0;
        }
        piVar4[0x3b1] = piVar4[0x3b1] + 1;
      }
    }
    goto LAB_800b5a40;
  }
  if ((DOUBLE_80572c68 <= dVar8) || ((piVar4[0x3a2] & 0x20000U) != 0)) {
    iVar6 = (**(code **)(*piVar4 + 0x1d4))(piVar4);
    iVar7 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
    if (iVar7 != iVar6) {
      local_50 = (**(code **)(*piVar4 + 0x19c))(piVar4);
      dVar9 = FUN_80149944(&local_50);
      if (dVar8 <= DOUBLE_80572c68 + dVar9) {
        iVar6 = (**(code **)(*piVar4 + 0x1d4))(piVar4);
        if (iVar6 == piVar4[0x40]) {
          (**(code **)(*piVar4 + 0x1d0))(piVar4);
          FUN_800b510c(piVar4);
        }
      }
      else {
        iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
        if (iVar6 == piVar4[0x40]) {
          (**(code **)(*piVar4 + 0x1d4))(piVar4);
          FUN_800b510c(piVar4);
        }
      }
    }
  }
  else {
    dVar9 = FUN_80234440((float *)(piVar4 + 0x349));
    if (dVar9 <= dVar8) {
      dVar9 = FUN_80234440((float *)(piVar4 + 0x349));
      if (((double)FLOAT_80572bfc <= dVar9) || ((double)FLOAT_80572bfc <= dVar8)) goto LAB_800b5704;
    }
    (**(code **)(*piVar4 + 0x1b8))(piVar4);
    FUN_800b510c(piVar4);
  }
LAB_800b5704:
  iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  if (iVar6 == piVar4[0x40]) {
    local_54 = (**(code **)(*piVar4 + 0x19c))(piVar4);
    dVar9 = FUN_80149914(&local_54);
    FUN_800acaf8((double)(float)(dVar8 / dVar9),(double)FLOAT_80572c14,(double)FLOAT_80572c04);
    (**(code **)(*piVar4 + 0x50))(piVar4);
  }
  else {
    local_58 = (**(code **)(*piVar4 + 0x19c))(piVar4);
    dVar9 = FUN_8014992c(&local_58);
    FUN_800acaf8((double)(float)(dVar8 / dVar9),(double)FLOAT_80572c14,(double)FLOAT_80572c04);
    (**(code **)(*piVar4 + 0x50))(piVar4);
  }
  iVar6 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  if (iVar6 == piVar4[0x40]) {
    iVar6 = 0;
    dVar8 = DOUBLE_80572c08;
    do {
      if (((*(char *)((int)piVar4 + iVar6 + 0xebc) == '\0') &&
          (uVar5 = FUN_80149768(&local_4c,iVar6), uVar5 != 0xffffffff)) &&
         (iVar7 = FUN_80149738(&local_4c), iVar7 != -1)) {
        uStack_2c = uVar5 ^ 0x80000000;
        local_30 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_2c) - dVar8) <=
            *(float *)(piVar4[0x1c] + 0x54)) {
          iVar7 = FUN_80149738(&local_4c);
          FUN_800aef78((int)piVar4,iVar7);
          *(undefined1 *)((int)piVar4 + iVar6 + 0xebc) = 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  else {
    iVar6 = 0;
    dVar8 = DOUBLE_80572c08;
    do {
      if (((*(char *)((int)piVar4 + iVar6 + 0xebc) == '\0') &&
          (uVar5 = FUN_80149788(&local_4c,iVar6), uVar5 != 0xffffffff)) &&
         (iVar7 = FUN_80149750(&local_4c), iVar7 != -1)) {
        uStack_2c = uVar5 ^ 0x80000000;
        local_30 = 0x43300000;
        if ((float)((double)CONCAT44(0x43300000,uStack_2c) - dVar8) <=
            *(float *)(piVar4[0x1c] + 0x54)) {
          iVar7 = FUN_80149750(&local_4c);
          FUN_800aef78((int)piVar4,iVar7);
          *(undefined1 *)((int)piVar4 + iVar6 + 0xebc) = 1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
LAB_800b5a40:
  piVar4[0x3a2] = piVar4[0x3a2] ^ piVar4[0x3a2] & 0x10000U;
  FUN_80255a54();
  return;
}
