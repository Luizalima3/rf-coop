// ===== 8006f778 FUN_8006f778 =====

void FUN_8006f778(void)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  double dVar12;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar3 = (int *)FUN_80255a0c();
  FUN_8006ffec((int)piVar3);
  FUN_8007ae84(piVar3 + piVar3[0x28] * 7 + 0x1a);
  FUN_8007ae84(piVar3 + piVar3[0x28] * 7 + 0x2a);
  iVar11 = 0;
  bVar2 = false;
  local_70 = FLOAT_805726f8;
  local_74 = FLOAT_805726f8;
  local_78 = FLOAT_805726f8;
  local_38 = FLOAT_805726f8;
  local_3c = FLOAT_805726f8;
  local_40 = FLOAT_805726f8;
  local_80 = 0;
  local_6c = DAT_804890c8;
  local_68 = DAT_804890cc;
  local_64 = DAT_804890d0;
  local_4c = DAT_804890c8;
  local_48 = DAT_804890cc;
  local_44 = DAT_804890d0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  local_7c = FLOAT_80572700;
  local_28 = FLOAT_805726f8;
  local_2c = FLOAT_805726f8;
  local_30 = FLOAT_805726f8;
  local_34 = FLOAT_805726f8;
  local_54 = FLOAT_805726f8;
  local_58 = FLOAT_805726f8;
  local_5c = FLOAT_805726f8;
  local_60 = FLOAT_805726f8;
  if (-1 < piVar3[0x19]) {
    local_b8 = 0;
    dVar12 = (double)FUN_8008a2fc((double)(float)piVar3[2],(double)(float)piVar3[4],
                                  (double)((float)piVar3[3] + (float)piVar3[8]),
                                  &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_b8,0);
    if (-1 < (int)(piVar3[0x19] << 2 | (uint)piVar3[0x19] >> 0x1e)) {
      if ((double)FLOAT_80572704 == dVar12) {
        dVar12 = (double)(FLOAT_805726fc + (float)piVar3[3]);
      }
      if ((double)(float)piVar3[3] <= dVar12) {
        fVar1 = FLOAT_805726f8;
      }
      else {
        fVar1 = (float)((double)(float)piVar3[3] - dVar12);
      }
      if (fVar1 <= (float)piVar3[8]) {
        local_74 = (float)dVar12;
        iVar11 = 1;
        local_80 = 3;
        local_6c = DAT_804890ec;
        local_68 = DAT_804890f0;
        local_64 = DAT_804890f4;
        local_a0 = (float)piVar3[4];
        local_a8 = (float)piVar3[2];
        local_a4 = (float)dVar12;
        local_78 = local_a8;
        local_70 = local_a0;
      }
    }
    if (iVar11 == 0) {
      uVar4 = piVar3[0x19];
      if ((-1 < (int)(uVar4 << 3 | uVar4 >> 0x1d)) || (-1 < (int)(uVar4 << 1 | uVar4 >> 0x1f))) {
        iVar11 = FUN_8008c458(&DAT_8046d8c8,&local_80,(float *)(piVar3 + 2),(float *)(piVar3 + 5),
                              local_b8,piVar3[0x10] & 0xffff);
      }
    }
    if (iVar11 != 0) {
      (**(code **)(*piVar3 + 0x18))(piVar3,&local_80);
    }
  }
  local_88 = FLOAT_805726f8;
  local_8c = FLOAT_805726f8;
  local_90 = FLOAT_805726f8;
  local_94 = FLOAT_805726f8;
  local_98 = FLOAT_805726f8;
  local_9c = FLOAT_805726f8;
  if ((piVar3[0xc] & 1U) != 0) {
    iVar5 = FUN_8006fc30((int)piVar3,DAT_804863d8,&local_90);
    if (iVar5 != 0) {
      bVar2 = true;
      local_9c = local_90;
      local_98 = local_8c;
      local_94 = local_88;
    }
  }
  if ((piVar3[0xc] & 6U) != 0) {
    puVar9 = DAT_8046ad74;
LAB_8006fabc:
    if (puVar9 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)*puVar9;
      piVar7 = (int *)puVar9[2];
      puVar9 = puVar10;
      if (piVar7[0x27] < 0) {
        iVar5 = (**(code **)(*piVar7 + 0x140))(piVar7);
        if ((iVar5 != 0) || ((piVar3[0xc] & 2U) == 0)) {
          iVar5 = (**(code **)(*piVar7 + 0x140))(piVar7);
          if ((iVar5 == 0) || ((piVar3[0xc] & 4U) == 0)) goto LAB_8006fabc;
        }
        iVar5 = FUN_8006fc30((int)piVar3,piVar7,&local_90);
        if (iVar5 != 0) {
          bVar2 = true;
          local_9c = local_90;
          local_98 = local_8c;
          local_94 = local_88;
        }
      }
      goto LAB_8006fabc;
    }
  }
  if ((piVar3[0xc] & 8U) != 0) {
    puVar9 = DAT_8046adec;
    while( true ) {
      if (puVar9 == (undefined4 *)0x0) break;
      puVar8 = (undefined4 *)*puVar9;
      puVar10 = puVar9 + 2;
      puVar9 = puVar8;
      if ((((int *)*puVar10)[0x1d] < 0) &&
         (bVar6 = FUN_8006fdac((int)piVar3,(int *)*puVar10,&local_90), bVar6)) {
        bVar2 = true;
        local_9c = local_90;
        local_98 = local_8c;
        local_94 = local_88;
      }
    }
  }
  if (iVar11 == 0) {
    if (bVar2) {
      (**(code **)(*piVar3 + 0x20))(piVar3,&local_9c);
      if ((piVar3[1] != 0) && ((piVar3[0xc] & 0x20U) == 0)) {
        (**(code **)(*piVar3 + 0x1c))(piVar3,&local_9c);
      }
    }
  }
  else if (piVar3[1] != 0) {
    (**(code **)(*piVar3 + 0x1c))(piVar3,&local_78);
  }
  if ((piVar3[0xf] != 0) && (piVar3[0xd] != 3)) {
    local_b4 = piVar3[2];
    local_b0 = piVar3[3];
    local_ac = piVar3[4];
    FUN_8015811c((int *)piVar3[0xf],&local_b4);
  }
  piVar3[0x28] = piVar3[0x28] ^ 1;
  piVar3[5] = piVar3[2];
  piVar3[6] = piVar3[3];
  piVar3[7] = piVar3[4];
  piVar3[0x11] = piVar3[0x11] + 1;
  FUN_80255a58();
  return;
}
