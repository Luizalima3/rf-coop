// ===== 8030022c FUN_8030022c =====

/* WARNING: Removing unreachable block (ram,0x80300278) */
/* WARNING: Removing unreachable block (ram,0x80300270) */
/* WARNING: Removing unreachable block (ram,0x80300260) */
/* WARNING: Removing unreachable block (ram,0x8030025c) */
/* WARNING: Removing unreachable block (ram,0x80300248) */
/* WARNING: Removing unreachable block (ram,0x80300240) */

void FUN_8030022c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  float local_38;
  float fStack_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  uVar8 = FUN_80255a0c();
  iVar2 = (int)uVar8;
  local_38 = *param_3 - *(float *)(iVar2 + 0x30);
  fStack_34 = param_3[1] - *(float *)(iVar2 + 0x34);
  local_30 = param_3[2] - *(float *)(iVar2 + 0x38);
  dVar4 = FUN_80234440(&local_38);
  uStack_24 = (uint)*(byte *)((int)param_3 + 0x1d);
  local_28 = 0x43300000;
  dVar7 = (double)*(float *)(iVar2 + 0x4c);
  uVar3 = *(uint *)((int)((ulonglong)uVar8 >> 0x20) + 0x1c);
  bVar1 = *(byte *)(param_3 + 7);
  dVar5 = (double)((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577708) *
                  FLOAT_805776f8);
  dVar6 = (double)FLOAT_805776fc;
  if (dVar7 < dVar4) {
    if (bVar1 == 2) {
      dVar6 = (double)(float)(dVar6 - (double)((float)(dVar6 - dVar5) *
                                              ((float)(dVar4 - dVar7) / *(float *)(iVar2 + 0x50))));
      if (dVar6 < (double)FLOAT_80577700) {
        dVar6 = (double)FLOAT_80577700;
      }
    }
    else if ((bVar1 < 2) && (bVar1 != 0)) {
      dVar6 = thunk_FUN_8025fc44(dVar5,(double)((float)(dVar4 - dVar7) / *(float *)(iVar2 + 0x50)));
      dVar6 = (double)(float)dVar6;
    }
  }
  dVar4 = DOUBLE_80577710;
  uStack_24 = uVar3 ^ 0x80000000;
  dVar5 = (double)FLOAT_805776fc;
  local_28 = 0x43300000;
  *param_4 = (float)dVar6;
  iVar2 = (int)((float)(dVar5 - dVar6) * (float)((double)CONCAT44(0x43300000,uStack_24) - dVar4));
  local_20 = (longlong)iVar2;
  *param_5 = -iVar2;
  FUN_80255a58();
  return;
}
