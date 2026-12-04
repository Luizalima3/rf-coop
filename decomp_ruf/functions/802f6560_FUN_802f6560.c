// ===== 802f6560 FUN_802f6560 =====

void FUN_802f6560(int *param_1)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  float afStack_dc [15];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64 [17];
  undefined1 uStack_1d;
  float local_1c [4];
  
  piVar6 = (int *)(**(code **)(*param_1 + 0x24))();
  if ((*(char *)((int)param_1 + 0x7a) != '\0') &&
     (iVar7 = (**(code **)(*piVar6 + 0x18))(), iVar7 != 0)) {
    if (param_1[0x21] == 0) {
      if ((param_1[0x1f] == 0) || (param_1[0x1f] == 3)) {
        (**(code **)(*param_1 + 0x24))(param_1);
        (**(code **)(*param_1 + 0x10))(param_1);
        return;
      }
    }
    else {
      param_1[0x21] = param_1[0x21] + -1;
    }
  }
  bVar5 = false;
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    if (*(char *)(param_1 + 0x1e) == '\0') {
      return;
    }
    iVar7 = (**(code **)(*param_1 + 0x14))(param_1);
    if (iVar7 == 0) {
      return;
    }
    bVar5 = true;
  }
  iVar7 = (**(code **)(*piVar6 + 0x1c))(piVar6);
  if ((iVar7 != 0) && (param_1[0x22] != -1)) {
    param_1[0x22] = param_1[0x22] + 1;
  }
  iVar7 = (**(code **)(*piVar6 + 0x18))(piVar6);
  if (iVar7 == 0) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  else {
    iVar7 = param_1[0x1f];
    if ((iVar7 == 1) || (iVar7 == 3)) {
      if (param_1[0x1d] < param_1[0x1c]) {
        param_1[0x1d] = param_1[0x1d] + 1;
      }
    }
    else if (iVar7 == 0) {
      (**(code **)(*param_1 + 0x30))(param_1);
    }
    piVar8 = (int *)param_1[8];
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0xc))(piVar8,param_1[10],param_1);
    }
    if (param_1[7] != 0) {
      pfVar10 = local_64;
      local_90 = FLOAT_805775ac;
      local_98 = FLOAT_805775a8;
      local_94 = FLOAT_805775a8;
      local_8c = FLOAT_805775ac;
      local_88 = FLOAT_805775ac;
      local_84 = FLOAT_805775ac;
      local_80 = 0;
      local_7c = FLOAT_805775a8;
      local_78 = FLOAT_805775a8;
      local_74 = FLOAT_805775ac;
      local_70 = FLOAT_805775ac;
      local_6c = FLOAT_805775ac;
      local_68 = FLOAT_805775ac;
      if (pfVar10 < local_1c) {
        uVar9 = (int)local_1c + -(int)pfVar10 + 0x17;
        iVar7 = (int)uVar9 / 0x18 + ((int)uVar9 >> 0x1f);
        uVar11 = iVar7 - (iVar7 >> 0x1f);
        uVar12 = uVar11 + 1;
        if (8 < (int)uVar12) {
          bVar4 = false;
          bVar3 = false;
          if (pfVar10 <= local_1c) {
            bVar2 = true;
            if ((((int)local_1c + -(int)pfVar10 & 0x80000000U) == 0) && ((uVar9 & 0x80000000) != 0))
            {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if (bVar3) {
            bVar3 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar3 = false;
            }
            if (bVar3) {
              bVar4 = true;
            }
          }
          if ((bVar4) &&
             (uVar9 = (uint)((int)local_1c + (-1 - (int)pfVar10)) / 0xc0, pfVar10 < afStack_dc)) {
            do {
              *pfVar10 = FLOAT_805775a8;
              pfVar10[1] = FLOAT_805775a8;
              pfVar10[2] = FLOAT_805775ac;
              pfVar10[3] = FLOAT_805775ac;
              pfVar10[4] = FLOAT_805775ac;
              pfVar10[5] = FLOAT_805775ac;
              pfVar10[6] = FLOAT_805775a8;
              pfVar10[7] = FLOAT_805775a8;
              pfVar10[8] = FLOAT_805775ac;
              pfVar10[9] = FLOAT_805775ac;
              pfVar10[10] = FLOAT_805775ac;
              pfVar10[0xb] = FLOAT_805775ac;
              pfVar10[0xc] = FLOAT_805775a8;
              pfVar10[0xd] = FLOAT_805775a8;
              pfVar10[0xe] = FLOAT_805775ac;
              pfVar10[0xf] = FLOAT_805775ac;
              pfVar10[0x10] = FLOAT_805775ac;
              pfVar10[0x11] = FLOAT_805775ac;
              pfVar10[0x12] = FLOAT_805775a8;
              pfVar10[0x13] = FLOAT_805775a8;
              pfVar10[0x14] = FLOAT_805775ac;
              pfVar10[0x15] = FLOAT_805775ac;
              pfVar10[0x16] = FLOAT_805775ac;
              pfVar10[0x17] = FLOAT_805775ac;
              pfVar10[0x18] = FLOAT_805775a8;
              pfVar10[0x19] = FLOAT_805775a8;
              pfVar10[0x1a] = FLOAT_805775ac;
              pfVar10[0x1b] = FLOAT_805775ac;
              pfVar10[0x1c] = FLOAT_805775ac;
              pfVar10[0x1d] = FLOAT_805775ac;
              pfVar10[0x1e] = FLOAT_805775a8;
              pfVar10[0x1f] = FLOAT_805775a8;
              pfVar10[0x20] = FLOAT_805775ac;
              pfVar10[0x21] = FLOAT_805775ac;
              pfVar10[0x22] = FLOAT_805775ac;
              pfVar10[0x23] = FLOAT_805775ac;
              pfVar10[0x24] = FLOAT_805775a8;
              pfVar10[0x25] = FLOAT_805775a8;
              pfVar10[0x26] = FLOAT_805775ac;
              pfVar10[0x27] = FLOAT_805775ac;
              pfVar10[0x28] = FLOAT_805775ac;
              pfVar10[0x29] = FLOAT_805775ac;
              pfVar10[0x2a] = FLOAT_805775a8;
              pfVar10[0x2b] = FLOAT_805775a8;
              pfVar10[0x2c] = FLOAT_805775ac;
              pfVar10[0x2d] = FLOAT_805775ac;
              pfVar10[0x2e] = FLOAT_805775ac;
              pfVar10[0x2f] = FLOAT_805775ac;
              pfVar10 = pfVar10 + 0x30;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        uVar9 = (uint)((int)local_1c + (0x17 - (int)pfVar10)) / 0x18;
        if (pfVar10 < local_1c) {
          do {
            *pfVar10 = FLOAT_805775a8;
            pfVar10[1] = FLOAT_805775a8;
            pfVar10[2] = FLOAT_805775ac;
            pfVar10[3] = FLOAT_805775ac;
            pfVar10[4] = FLOAT_805775ac;
            pfVar10[5] = FLOAT_805775ac;
            pfVar10 = pfVar10 + 6;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      (**(code **)(*(int *)param_1[7] + 0xc))
                ((int *)param_1[7],param_1[10],param_1[0x24],*(undefined1 *)((int)param_1 + 0x8d),
                 &local_98);
      pfVar10 = &local_98;
      param_1[0xc] = (int)local_98;
      param_1[0xd] = (int)local_94;
      param_1[0xe] = (int)local_90;
      param_1[0xf] = (int)local_8c;
      param_1[0x10] = (int)local_88;
      param_1[0x11] = (int)local_84;
      param_1[0x12] = local_80;
      piVar8 = piVar6;
      for (iVar7 = 0; iVar7 < (int)(uint)*(byte *)((int)param_1 + 0x8d); iVar7 = iVar7 + 1) {
        piVar8[0x1b] = (int)pfVar10[7];
        piVar8[0x1c] = (int)pfVar10[8];
        piVar8[0x1d] = (int)pfVar10[9];
        piVar8[0x1e] = (int)pfVar10[10];
        piVar8[0x1f] = (int)pfVar10[0xb];
        pfVar1 = pfVar10 + 0xc;
        pfVar10 = pfVar10 + 6;
        piVar8[0x20] = (int)*pfVar1;
        piVar8 = piVar8 + 6;
      }
    }
    iVar7 = param_1[5];
    if (iVar7 != 0) {
      param_1[0x13] = *(int *)(iVar7 + 0x48);
      param_1[0x14] = *(int *)(iVar7 + 0x4c);
      param_1[0x15] = *(int *)(iVar7 + 0x50);
    }
    (**(code **)(*param_1 + 0x34))(param_1);
    if ((*(char *)((int)param_1 + 0x7b) == '\0') || (param_1[0x19] < param_1[0x18])) {
      if (bVar5) {
        iVar7 = (**(code **)(*piVar6 + 0xc))(piVar6);
        if (iVar7 == 0) {
          (**(code **)(*param_1 + 0x10))(param_1);
          return;
        }
        *(undefined1 *)((int)param_1 + 0x79) = 1;
        *(undefined1 *)(param_1 + 0x1e) = 0;
      }
      if (param_1[0x1f] == 1) {
        if (param_1[0x1c] <= param_1[0x1d]) {
          (**(code **)(*piVar6 + 0x14))(piVar6,1);
          param_1[0x1f] = 2;
        }
      }
      else if ((param_1[0x1f] == 3) && (param_1[0x1c] <= param_1[0x1d])) {
        param_1[0x1f] = 0;
      }
      if (*(char *)(param_1 + 0x20) != '\0') {
        (**(code **)(*piVar6 + 0x14))(piVar6,0);
        *(undefined1 *)(param_1 + 0x20) = 0;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x7b) = 0;
      (**(code **)(*param_1 + 0x10))(param_1);
    }
  }
  return;
}
