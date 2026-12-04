// ===== 80096704 FUN_80096704 =====

/* WARNING: Removing unreachable block (ram,0x800968a0) */
/* WARNING: Removing unreachable block (ram,0x80096714) */

void FUN_80096704(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int *param_5,
                 undefined4 param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  double extraout_f1;
  double dVar7;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = *param_4;
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  *(float *)(iVar6 + 0xe4) = *param_3;
  local_5c = *param_3;
  *(float *)(iVar6 + 0xe8) = fVar1;
  local_58 = param_3[1];
  *(float *)(iVar6 + 0xec) = fVar2;
  local_54 = param_3[2];
  *(float *)(iVar6 + 0xf0) = fVar3;
  *(float *)(iVar6 + 0xf4) = fVar4;
  *(float *)(iVar6 + 0xf8) = fVar5;
  dVar9 = extraout_f1;
  FUN_80234380(&local_5c,param_4,&local_5c);
  local_44 = local_5c;
  local_40 = local_58;
  local_3c = local_54;
  FUN_802343c8((double)FLOAT_80572a80,&local_44,&local_44);
  local_68 = *param_4;
  local_64 = param_4[1];
  local_60 = param_4[2];
  FUN_802343a4(&local_68,param_3,&local_68);
  local_50 = local_68;
  local_4c = local_64;
  local_48 = local_60;
  FUN_802343c8((double)FLOAT_80572a80,&local_50,&local_50);
  dVar8 = (double)ABS(local_50);
  if (dVar8 <= (double)ABS(local_48)) {
    dVar8 = (double)ABS(local_48);
  }
  dVar7 = (double)ABS(local_4c);
  if (dVar7 <= dVar8) {
    dVar7 = (double)ABS(local_50);
    if (dVar7 <= (double)ABS(local_48)) {
      dVar7 = (double)ABS(local_48);
    }
  }
  FUN_8006f570(dVar7,dVar9,iVar6,(int)uVar10,&local_44,param_5,param_7,param_6);
  *(undefined4 *)(iVar6 + 0x38) = 1;
  FUN_80255a50();
  return;
}
