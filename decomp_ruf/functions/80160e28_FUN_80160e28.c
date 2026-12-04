// ===== 80160e28 FUN_80160e28 =====

void FUN_80160e28(int param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  double dVar7;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  longlong local_20;
  
  iVar4 = *(int *)(param_1 + 0x78);
  local_4c = FLOAT_80574a78;
  local_28 = FLOAT_80574a78;
  local_2c = FLOAT_80574a78;
  local_30 = FLOAT_80574a78;
  local_34 = FLOAT_80574a78;
  local_38 = FLOAT_80574a78;
  local_3c = FLOAT_80574a78;
  local_40 = FLOAT_80574a78;
  local_44 = FLOAT_80574a78;
  local_48 = FLOAT_80574a78;
  local_60 = *(float *)(iVar4 + 0xc);
  local_5c = *(undefined4 *)(iVar4 + 0x1c);
  local_58 = *(undefined4 *)(iVar4 + 0x2c);
  iVar4 = FUN_80031cf8(iVar4,4);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x50);
    local_6c = *(float *)(iVar4 + 0xc);
    local_68 = *(undefined4 *)(iVar4 + 0x1c);
    local_64 = *(float *)(iVar4 + 0x2c);
    local_30 = local_6c;
    local_2c = (float)local_68;
    local_28 = local_64;
    FUN_802343a4(&local_6c,&local_60,&local_6c);
    bVar2 = false;
    local_3c = local_6c;
    local_34 = local_64;
    local_38 = FLOAT_80574a78;
    if ((FLOAT_80574a78 == local_6c) && (FLOAT_80574a78 == local_64)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_3c,&local_3c);
    }
    local_78 = local_3c;
    local_74 = local_38;
    local_70 = local_34;
    FUN_802343c8((double)FLOAT_80570880,&local_78,&local_78);
    FUN_80234380(&local_30,&local_78,&local_30);
    local_84 = local_3c;
    local_80 = local_38;
    local_7c = local_34;
    FUN_802343c8((double)*(float *)(param_1 + 0x15c),&local_84,&local_84);
    local_48 = local_84;
    local_44 = local_80;
    local_40 = local_7c;
    FUN_8010a754(-0x7fb46260,0x1078,&local_30);
    iVar4 = FUN_800d782c(0x19,&local_30,(float *)&DAT_804890c8,&DAT_804b15c0);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x20) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      iVar5 = FUN_8010b43c(&DAT_804b9da0,-1);
      *(int *)(iVar4 + 0x20) = iVar5;
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
    if (*(int *)(param_1 + 0x130) == 0) {
      *(undefined4 *)(param_1 + 0x130) = 200;
    }
    puVar6 = FUN_8017748c((double)FLOAT_80574a78,-1,1);
    if (puVar6 != (undefined *)0x0) {
      *(undefined4 *)(puVar6 + 0x124) = 0x20008d;
      fVar1 = FLOAT_80574a78;
      *(float *)(puVar6 + 0x100) = local_30;
      *(float *)(puVar6 + 0x104) = local_2c;
      *(float *)(puVar6 + 0x108) = local_28;
      *(float *)(puVar6 + 8) = local_30;
      *(float *)(puVar6 + 0xc) = local_2c;
      *(float *)(puVar6 + 0x10) = local_28;
      *(undefined4 *)(puVar6 + 0x14c) = 0xac;
      *(undefined4 *)(puVar6 + 0x154) = 0x80;
      *(undefined4 *)(puVar6 + 0x160) = 0x80;
      puVar6[0x1a4] = puVar6[0x1a4] | 0xe0;
      *(float *)(puVar6 + 0x128) = fVar1;
      dVar7 = FUN_80234440(&local_48);
      *(float *)(puVar6 + 300) = (float)dVar7;
      local_88 = FLOAT_80574a78;
      *(undefined4 *)(puVar6 + 0x134) = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 *)(puVar6 + 0x148) = 100;
      local_8c = local_88;
      local_90 = local_88;
      FUN_802343e4(&local_3c,&local_90);
      dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
      if ((float)dVar7 <= FLOAT_80574a90) {
        dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
        if (FLOAT_80574a98 < (float)dVar7) {
          dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
          fVar1 = (float)dVar7;
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
          fVar1 = FLOAT_80574a94 + (float)dVar7;
        }
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
        fVar1 = (float)dVar7 - FLOAT_80574a94;
      }
      fVar3 = FLOAT_80570884;
      local_20 = (longlong)(int)(FLOAT_80574ab4 * fVar1);
      *(short *)(puVar6 + 0x142) = (short)(int)(FLOAT_80574ab4 * fVar1);
      *(float *)(puVar6 + 0x174) = fVar3;
      FUN_80177d54((int)puVar6,(int *)0x0);
      fVar1 = (float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_1 + 0x130)) -
                     DOUBLE_80574ab8);
      *(float *)(puVar6 + 0x130) = fVar1;
      *(float *)(puVar6 + 0x24) = fVar1;
    }
  }
  return;
}
