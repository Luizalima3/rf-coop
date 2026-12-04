// ===== 8008fd20 FUN_8008fd20 =====

/* WARNING: Removing unreachable block (ram,0x8008ff60) */
/* WARNING: Removing unreachable block (ram,0x8008ff58) */
/* WARNING: Removing unreachable block (ram,0x8008fd38) */
/* WARNING: Removing unreachable block (ram,0x8008fd30) */

void FUN_8008fd20(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 uint param_6)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  double in_f30;
  double dVar7;
  double in_f31;
  double dVar8;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar9;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar9 = FUN_80255a00();
  puVar1 = (uint *)((ulonglong)uVar9 >> 0x20);
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  puVar1[4] = (uint)uVar9;
  piVar2 = (int *)FUN_8009000c();
  iVar4 = param_3 * param_4 * 0x9c + 0x10;
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,iVar4);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*piVar2,iVar4,piVar2[3],piVar2 + 6);
  }
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,&LAB_80090018,FUN_8009009c,0x9c,param_3 * param_4);
  }
  puVar1[2] = (uint)piVar3;
  local_54 = FLOAT_805729a8;
  uStack_4c = param_3 ^ 0x80000000;
  uStack_44 = param_4 ^ 0x80000000;
  *puVar1 = param_4;
  dVar7 = DOUBLE_805729b0;
  puVar1[1] = param_3;
  dVar8 = (double)FLOAT_80572990;
  local_58 = param_5[1];
  local_5c = *param_5 - local_54;
  local_54 = param_5[2] - local_54;
  puVar1[6] = (uint)local_5c;
  puVar1[7] = (uint)local_58;
  puVar1[8] = (uint)local_54;
  puVar1[9] = (uint)(float)(dVar8 * (double)(float)((double)(CONCAT44(local_50,param_3) ^ 0x80000000
                                                            ) - dVar7) + (double)local_5c);
  puVar1[0xb] = (uint)(float)(dVar8 * (double)(float)((double)(CONCAT44(local_48,param_4) ^
                                                              0x80000000) - dVar7) +
                             (double)local_54);
  puVar1[10] = (uint)local_58;
  for (uVar6 = 0; (int)uVar6 < (int)puVar1[1]; uVar6 = uVar6 + 1) {
    for (uVar5 = 0; (int)uVar5 < (int)*puVar1; uVar5 = uVar5 + 1) {
      uStack_44 = uVar5 ^ 0x80000000;
      local_64 = param_5[1];
      local_68 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_50,uVar6) ^ 0x80000000) -
                                                dVar7) + (double)*param_5);
      local_60 = (float)(dVar8 * (double)(float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) -
                                                dVar7) + (double)param_5[2]);
      iVar4 = uVar6 + puVar1[1] * uVar5;
      uStack_4c = uVar6 ^ 0x80000000;
      FUN_8008d3e8(puVar1[2] + iVar4 * 0x9c,puVar1[4] + iVar4 * 8,&local_68,param_6,1);
    }
  }
  puVar1[5] = param_6;
  puVar1[3] = 0;
  FUN_80255a4c();
  return;
}
