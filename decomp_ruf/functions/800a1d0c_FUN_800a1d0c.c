// ===== 800a1d0c FUN_800a1d0c =====

void FUN_800a1d0c(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_80 = *(float *)(param_1 + 0x108);
  local_7c = *(float *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x11c);
  local_78 = *(float *)(param_1 + 0x110);
  FUN_802343a4(&local_80,(float *)(param_1 + 0xfc),&local_80);
  bVar1 = false;
  if (((FLOAT_80572ab0 == local_80) && (FLOAT_80572ab0 == local_7c)) && (FLOAT_80572ab0 == local_78)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_80,&local_80);
  }
  FUN_802343c8((double)*(float *)(param_1 + 0x118),&local_80,&local_80);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xfc);
  local_a4 = *(float *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x100);
  local_a0 = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x104);
  local_9c = *(undefined4 *)(param_1 + 0x104);
  FUN_80234380(&local_a4,&local_80,&local_a4);
  *(float *)(param_1 + 0xf0) = local_a4;
  *(undefined4 *)(param_1 + 0xf4) = local_a0;
  *(undefined4 *)(param_1 + 0xf8) = local_9c;
  *(float *)(param_1 + 8) = local_a4;
  *(undefined4 *)(param_1 + 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x10) = local_9c;
  fVar2 = ABS(local_80);
  if (fVar2 <= ABS(local_78)) {
    fVar2 = ABS(local_78);
  }
  fVar3 = ABS(local_7c);
  if (fVar3 <= fVar2) {
    fVar3 = ABS(local_80);
    if (fVar3 <= ABS(local_78)) {
      fVar3 = ABS(local_78);
    }
  }
  *(float *)(param_1 + 0x20) = fVar3;
  if (*(float *)(param_1 + 0x118) <= *(float *)(param_1 + 0x114)) {
    if (*(int *)(param_1 + 300) == 0) {
      dVar5 = (double)FUN_8008a2fc((double)*(float *)(param_1 + 0xf0),
                                   (double)*(float *)(param_1 + 0xf8),
                                   (double)(*(float *)(param_1 + 0xf4) + fVar3),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      *(uint *)(param_1 + 300) = (uint)((double)*(float *)(param_1 + 0xf4) <= dVar5);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xf8);
    }
    else if ((*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x44) / 5) * 5) &&
            (*(int *)(param_1 + 0x34) == 3)) {
      FUN_800d783c(0x6b,(undefined4 *)(param_1 + 0x120),&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    local_60 = FLOAT_80572ab0;
    local_64 = FLOAT_80572ab0;
    local_68 = FLOAT_80572ab0;
    local_28 = FLOAT_80572ab0;
    local_2c = FLOAT_80572ab0;
    local_30 = FLOAT_80572ab0;
    local_70 = 0;
    local_5c = DAT_804890c8;
    local_58 = DAT_804890cc;
    local_54 = DAT_804890d0;
    local_3c = DAT_804890c8;
    local_38 = DAT_804890cc;
    local_34 = DAT_804890d0;
    local_c = 0;
    local_14 = 0;
    local_10 = 0;
    local_6c = FLOAT_80572ac4;
    local_18 = FLOAT_80572ab0;
    local_1c = FLOAT_80572ab0;
    local_20 = FLOAT_80572ab0;
    local_24 = FLOAT_80572ab0;
    local_44 = FLOAT_80572ab0;
    local_48 = FLOAT_80572ab0;
    local_4c = FLOAT_80572ab0;
    local_50 = FLOAT_80572ab0;
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(param_1 + 0x2c) + 0xbc);
    }
    iVar4 = FUN_8008c458(&DAT_8046d8c8,&local_70,(float *)(param_1 + 0xe4),(float *)(param_1 + 0xf0)
                         ,iVar4,2);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x130) != 0) {
        local_bc = *(undefined4 *)(param_1 + 0xf0);
        local_b8 = *(undefined4 *)(param_1 + 0xf4);
        local_b4 = *(undefined4 *)(param_1 + 0xf8);
        FUN_8015811c(*(int **)(param_1 + 0x130),&local_bc);
      }
    }
    else {
      local_88 = *(float *)(param_1 + 0xe8);
      local_8c = local_68;
      local_84 = local_60;
      local_64 = local_88;
      FUN_802343a4(&local_8c,(float *)(param_1 + 0xe4),&local_8c);
      dVar5 = FUN_80234440(&local_8c);
      *(float *)(param_1 + 0x118) = (float)dVar5;
      bVar1 = false;
      if (((FLOAT_80572ab0 == local_80) && (FLOAT_80572ab0 == local_7c)) &&
         (FLOAT_80572ab0 == local_78)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_80,&local_80);
      }
      FUN_802343c8((double)*(float *)(param_1 + 0x118),&local_80,&local_80);
      local_b0 = *(float *)(param_1 + 0xfc);
      local_ac = *(undefined4 *)(param_1 + 0x100);
      local_a8 = *(undefined4 *)(param_1 + 0x104);
      FUN_80234380(&local_b0,&local_80,&local_b0);
      *(float *)(param_1 + 0xf0) = local_b0;
      *(undefined4 *)(param_1 + 0xf4) = local_ac;
      *(undefined4 *)(param_1 + 0xf8) = local_a8;
      *(float *)(param_1 + 8) = local_b0;
      *(undefined4 *)(param_1 + 0xc) = local_ac;
      *(undefined4 *)(param_1 + 0x10) = local_a8;
      if (((*(uint *)(param_1 + 0x44) & 7) == 0) && (*(int *)(param_1 + 0x34) == 3)) {
        FUN_800d783c(0x6b,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if (*(int **)(param_1 + 0x130) != (int *)0x0) {
        FUN_80157e6c(*(int **)(param_1 + 0x130));
        *(undefined4 *)(param_1 + 0x130) = 0;
      }
    }
    fVar2 = (*(float *)(param_1 + 0x118) / FLOAT_80572ac8) / FLOAT_80572ac8;
    if (*(int *)(param_1 + 0x3c) != 0) {
      local_98 = FLOAT_80572ab4;
      local_90 = FLOAT_80572ac8;
      local_c8 = FLOAT_80572ab4;
      local_c0 = FLOAT_80572ac8;
      local_c4 = fVar2;
      local_94 = fVar2;
      FUN_80158040(*(int **)(param_1 + 0x3c),&local_c8);
    }
  }
  else {
    FUN_800a21f4(param_1);
  }
  FUN_8006f778();
  return;
}
