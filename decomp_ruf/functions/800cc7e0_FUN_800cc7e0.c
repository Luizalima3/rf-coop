// ===== 800cc7e0 FUN_800cc7e0 =====

/* WARNING: Removing unreachable block (ram,0x800cc97c) */
/* WARNING: Removing unreachable block (ram,0x800cc974) */
/* WARNING: Removing unreachable block (ram,0x800cc96c) */
/* WARNING: Removing unreachable block (ram,0x800cc964) */
/* WARNING: Removing unreachable block (ram,0x800cc808) */
/* WARNING: Removing unreachable block (ram,0x800cc800) */
/* WARNING: Removing unreachable block (ram,0x800cc7f8) */
/* WARNING: Removing unreachable block (ram,0x800cc7f0) */

void FUN_800cc7e0(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,int param_11)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  float local_64;
  float local_60;
  undefined4 local_5c;
  
  dVar6 = param_2;
  psVar1 = (short *)FUN_800cc578((int)param_9);
  if ((*psVar1 != 0) && (iVar2 = FUN_800cd5a8((int)param_9), iVar2 != 0)) {
    uVar3 = FUN_800cb968((int)param_9);
    FUN_800cb950(param_9,uVar3);
    local_64 = (float)param_9[6];
    local_60 = (float)param_9[7];
    local_5c = param_9[8];
    iVar2 = FUN_800cb948(param_9);
    psVar1 = (short *)FUN_800cc578((int)param_9);
    dVar4 = FUN_800cc598((int)param_9);
    dVar7 = (double)(float)(param_1 + (double)(float)param_9[0x19]);
    dVar5 = FUN_800cc5f4((int)param_9);
    local_60 = (float)(dVar5 - dVar4);
    local_64 = (float)((double)local_64 + param_1);
    for (; *psVar1 != 0; psVar1 = psVar1 + 1) {
      if (param_11 != 0) {
        local_68 = *(undefined1 *)(param_9 + 9);
        local_67 = *(undefined1 *)((int)param_9 + 0x25);
        local_66 = *(undefined1 *)((int)param_9 + 0x26);
        local_65 = *(undefined1 *)((int)param_9 + 0x27);
        FUN_8007972c(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,&local_64,
                     &local_68,*psVar1);
      }
      dVar7 = (double)(float)(dVar7 + dVar6);
      local_64 = (float)((double)local_64 + dVar6);
      if ((param_11 != 0) && (dVar5 = FUN_800cd52c((int)param_9), dVar5 < dVar7)) break;
    }
    FUN_800cc580((int)param_9);
    uVar3 = FUN_800cb958((int)param_9);
    FUN_800cb950(param_9,uVar3);
    FUN_800cd050((double)local_64,(int)param_9);
  }
  return;
}
