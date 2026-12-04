// ===== 8019f680 FUN_8019f680 =====

/* WARNING: Removing unreachable block (ram,0x8019f9e0) */
/* WARNING: Removing unreachable block (ram,0x8019f9d8) */
/* WARNING: Removing unreachable block (ram,0x8019f698) */
/* WARNING: Removing unreachable block (ram,0x8019f690) */

void FUN_8019f680(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  double dVar7;
  double dVar8;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  longlong local_40;
  longlong local_38;
  
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  local_4c = *pfVar3;
  local_48 = pfVar3[1];
  local_44 = pfVar3[2];
  puVar4 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_54 = (float)puVar4[1];
  local_58 = *puVar4;
  local_50 = puVar4[2];
  if (ABS(local_48 - local_54) <= FLOAT_805708d4) {
    iVar5 = FUN_80031cf8(param_1[0x1e],4);
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 0x50);
      local_4c = *(float *)(iVar5 + 0xc);
      local_48 = *(float *)(iVar5 + 0x1c);
      local_44 = *(float *)(iVar5 + 0x2c);
    }
    local_64 = DAT_804890d4;
    local_60 = DAT_804890d8;
    local_5c = DAT_804890dc;
    dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_7c = local_64;
    local_78 = local_60;
    local_74 = local_5c;
    dVar8 = FUN_80262704(dVar7);
    dVar8 = (double)(float)dVar8;
    dVar7 = FUN_80262b10(dVar7);
    local_6c = local_60;
    local_70 = (float)((double)local_7c * dVar8 +
                      (double)(float)((double)local_74 * (double)(float)dVar7));
    local_68 = (float)((double)local_7c * -(double)(float)dVar7 +
                      (double)(float)((double)local_74 * dVar8));
    local_64 = local_70;
    local_5c = local_68;
    FUN_802343c8((double)FLOAT_805708d8,&local_70,&local_70);
    FUN_80234380(&local_4c,&local_70,&local_4c);
    if ((float)param_1[0x4d] <= FLOAT_805757f0) {
      param_1[0x4d] = (int)FLOAT_80575800;
    }
    dVar7 = (double)((float)param_1[0x49] / (float)param_1[0x4d]);
    if ((double)((float)param_1[0x49] / (float)param_1[0x4d]) < (double)FLOAT_805708dc) {
      dVar7 = (double)FLOAT_805708dc;
    }
    if (FLOAT_805757f0 == (float)param_1[0x4c]) {
      param_1[0x4c] = (int)FLOAT_805708d0;
    }
    puVar6 = FUN_8017748c((double)FLOAT_805757f0,-1,1);
    if (puVar6 != (undefined *)0x0) {
      *(undefined4 *)(puVar6 + 0x124) = 0x2080a5;
      fVar1 = FLOAT_80575804;
      uVar2 = DAT_805708e0;
      *(float *)(puVar6 + 0x100) = local_4c;
      local_80 = FLOAT_805757f0;
      *(float *)(puVar6 + 0x104) = local_48;
      *(float *)(puVar6 + 0x108) = local_44;
      *(float *)(puVar6 + 8) = local_4c;
      *(float *)(puVar6 + 0xc) = local_48;
      *(float *)(puVar6 + 0x10) = local_44;
      *(undefined4 *)(puVar6 + 0x14c) = 0xc5;
      *(undefined4 *)(puVar6 + 0x160) = 0x57;
      *(undefined4 *)(puVar6 + 0x16c) = uVar2;
      *(undefined4 *)(puVar6 + 0x150) = 0x1093;
      puVar6[0x1a4] = puVar6[0x1a4] & 0x9f | 0x80;
      *(int *)(puVar6 + 0x128) = param_1[0x4d];
      *(float *)(puVar6 + 0x134) = fVar1;
      local_84 = local_80;
      local_88 = local_80;
      FUN_802343e4(&local_64,&local_88);
      dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
      if ((float)dVar8 <= FLOAT_80575808) {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        if (FLOAT_80575810 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          fVar1 = (float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          fVar1 = FLOAT_8057580c + (float)dVar8;
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        fVar1 = (float)dVar8 - FLOAT_8057580c;
      }
      local_38 = (longlong)(int)dVar7;
      local_40 = (longlong)(int)(FLOAT_80575814 * fVar1);
      *(short *)(puVar6 + 0x142) = (short)(int)(FLOAT_80575814 * fVar1);
      *(undefined4 *)(puVar6 + 0xf0) = 2;
      *(int *)(puVar6 + 0x148) = (int)dVar7;
      FUN_80177d54((int)puVar6,(int *)0x0);
      iVar5 = param_1[0x4c];
      *(int *)(puVar6 + 0x130) = iVar5;
      *(int *)(puVar6 + 0x24) = iVar5;
      *(undefined4 *)(puVar6 + 0x40) = 0;
    }
  }
  return;
}
