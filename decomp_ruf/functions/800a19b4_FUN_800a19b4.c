// ===== 800a19b4 FUN_800a19b4 =====

/* WARNING: Removing unreachable block (ram,0x800a1cec) */
/* WARNING: Removing unreachable block (ram,0x800a19c4) */

void FUN_800a19b4(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,float *param_6,float *param_7,int param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar9;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a08();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  fVar1 = param_7[1];
  *(float *)(iVar6 + 0x108) = *param_7;
  fVar2 = *param_6;
  *(float *)(iVar6 + 0x10c) = fVar1;
  fVar1 = param_6[1];
  fVar3 = param_6[2];
  fVar4 = param_7[2];
  *(float *)(iVar6 + 0xfc) = fVar2;
  local_3c = *(float *)(iVar6 + 0x108);
  *(float *)(iVar6 + 0x100) = fVar1;
  local_38 = *(undefined4 *)(iVar6 + 0x10c);
  *(float *)(iVar6 + 0x104) = fVar3;
  *(float *)(iVar6 + 0x110) = fVar4;
  *(float *)(iVar6 + 0x118) = (float)param_2;
  *(float *)(iVar6 + 0x11c) = (float)param_2;
  *(float *)(iVar6 + 0x114) = (float)param_3;
  local_34 = *(undefined4 *)(iVar6 + 0x110);
  FUN_802343a4(&local_3c,(float *)(iVar6 + 0xfc),&local_3c);
  local_48 = *param_6;
  local_44 = param_6[1];
  local_40 = param_6[2];
  dVar8 = FUN_80234440(&local_3c);
  if ((double)FLOAT_80572ab0 <= dVar8) {
    FUN_802343c8((double)(float)((double)*(float *)(iVar6 + 0x118) / dVar8),&local_3c,&local_3c);
    FUN_80234380(&local_48,&local_3c,&local_48);
  }
  else {
    FUN_80234380(&local_48,(float *)&DAT_804890d4,&local_48);
  }
  FUN_80096704(iVar6,2,param_6,&local_48,(int *)uVar9,param_9 | 0x20,param_8);
  *(uint *)(iVar6 + 100) = *(uint *)(iVar6 + 100) | 0x80000000;
  FUN_8006ff58(iVar6);
  local_54 = *param_7;
  local_50 = param_7[1];
  local_4c = param_7[2];
  FUN_802343a4(&local_54,param_6,&local_54);
  bVar5 = false;
  local_50 = FLOAT_80572ab0;
  if ((FLOAT_80572ab0 == local_54) && (FLOAT_80572ab0 == local_4c)) {
    bVar5 = true;
  }
  if (!bVar5) {
    FUN_802343e4(&local_54,&local_54);
  }
  local_70 = FLOAT_80572ab0;
  local_74 = FLOAT_80572ab0;
  local_78 = FLOAT_80572ab0;
  FUN_802343e4(&local_54,&local_78);
  dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
  if ((float)dVar8 <= FLOAT_80572ab8) {
    dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
    if (FLOAT_80572ac0 < (float)dVar8) {
      dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
      local_5c = (float)dVar8;
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
      local_5c = FLOAT_80572abc + (float)dVar8;
    }
  }
  else {
    dVar8 = thunk_FUN_8025f2dc((double)local_78,(double)local_70);
    local_5c = (float)dVar8 - FLOAT_80572abc;
  }
  local_60 = FLOAT_80572ab0;
  local_58 = FLOAT_80572ab0;
  if (*(int *)(iVar6 + 0x34) == 3) {
    piVar7 = FUN_800d7768(0x101,param_6,&DAT_804b15c0,(float *)&DAT_804890c8);
    *(int **)(iVar6 + 0x3c) = piVar7;
    if (*(int *)(iVar6 + 0x130) == 0) {
      piVar7 = FUN_800d7768(0x102,param_6,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(iVar6 + 0x130) = piVar7;
    }
    if (*(int *)(iVar6 + 0x134) == 0) {
      piVar7 = FUN_800d7768(0x102,param_6,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(iVar6 + 0x134) = piVar7;
    }
  }
  if (*(int *)(iVar6 + 0x3c) != 0) {
    local_6c = local_60;
    local_68 = local_5c;
    local_64 = local_58;
    FUN_801582b4(*(int **)(iVar6 + 0x3c),&local_6c);
  }
  *(undefined4 *)(iVar6 + 300) = 0;
  *(undefined4 *)(iVar6 + 0x120) = DAT_804890c8;
  *(undefined4 *)(iVar6 + 0x124) = DAT_804890cc;
  *(undefined4 *)(iVar6 + 0x128) = DAT_804890d0;
  FUN_80255a54();
  return;
}
