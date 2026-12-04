// ===== 80218e14 FUN_80218e14 =====

/* WARNING: Removing unreachable block (ram,0x80219038) */
/* WARNING: Removing unreachable block (ram,0x80219030) */
/* WARNING: Removing unreachable block (ram,0x80219028) */
/* WARNING: Removing unreachable block (ram,0x80218e34) */
/* WARNING: Removing unreachable block (ram,0x80218e2c) */
/* WARNING: Removing unreachable block (ram,0x80218e24) */

void FUN_80218e14(int param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  piVar1 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_80074e90(*(int *)(param_1 + 0x68)), iVar2 != 0)) {
    uStack_4c = FUN_80218648();
    uStack_4c = uStack_4c ^ 0x80000000;
    local_50 = 0x43300000;
    uStack_44 = *(uint *)(param_1 + 0x204) ^ 0x80000000;
    dVar6 = (double)*(float *)(param_1 + 0x1fc);
    dVar5 = (double)*(float *)(param_1 + 0x200);
    local_48 = 0x43300000;
    if (dVar5 <= (double)FLOAT_805769dc) {
      FUN_8021854c(param_1,3);
    }
    else {
      dVar4 = FUN_800acaf8((double)(float)((double)(float)(dVar6 * (double)((float)((double)CONCAT44
                                                  (0x43300000,uStack_4c) - DOUBLE_80576a00) -
                                                  (float)((double)CONCAT44(0x43300000,uStack_44) -
                                                         DOUBLE_80576a00))) / dVar5),
                           (double)FLOAT_805769dc,(double)FLOAT_805769f4);
      local_58 = FLOAT_805769dc;
      local_5c = FLOAT_805769dc;
      local_60 = FLOAT_805769dc;
      FUN_80045964(dVar4,(double)FLOAT_805769ec,&local_60,param_1 + 0x94,0xc,
                   *(int *)(param_1 + 0x90));
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      local_5c = *(float *)(iVar2 + 4);
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_78 = local_60;
      local_74 = local_5c;
      local_70 = local_58;
      FUN_802343a4(&local_78,pfVar3,&local_78);
      FUN_80234440(&local_78);
      if (dVar6 <= DOUBLE_80576a08) {
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      }
      else {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
        local_6c = local_60;
        local_68 = local_5c;
        local_64 = local_58;
        FUN_802343a4(&local_6c,pfVar3,&local_6c);
        (**(code **)(*piVar1 + 0x1c))(piVar1,&local_60);
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      if (((dVar5 <= (double)FLOAT_805769f4) || ((double)FLOAT_805769f4 <= dVar4)) ||
         ((0x1d < *(int *)(param_1 + 0x88) && ((double)FLOAT_805769ec <= dVar4)))) {
        FUN_8021854c(param_1,3);
        return;
      }
    }
  }
  FUN_80218abc(param_1);
  return;
}
