// ===== 8014cb14 FUN_8014cb14 =====

/* WARNING: Removing unreachable block (ram,0x8014ccdc) */
/* WARNING: Removing unreachable block (ram,0x8014cb24) */

void FUN_8014cb14(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  double dVar7;
  double in_f31;
  double dVar8;
  double in_ps31_1;
  undefined8 uVar9;
  int local_48;
  int local_44;
  undefined4 auStack_40 [4];
  undefined4 local_30;
  uint uStack_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar6 = (int)uVar9;
  local_44 = (**(code **)(**(int **)(iVar1 + 4) + 0x19c))();
  iVar2 = FUN_801496bc(&local_44);
  if (iVar2 != -1) {
    local_48 = FUN_801496bc(&local_44);
    iVar2 = FUN_8014bd5c(iVar1,iVar6);
    if (*(int *)(iVar2 + 0x48) == 0) {
      uStack_2c = (**(code **)(**(int **)(iVar1 + 4) + 0x120))();
      uStack_2c = uStack_2c ^ 0x80000000;
      local_30 = 0x43300000;
      *(float *)(iVar2 + 0x24) = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805746e8);
      iVar3 = FUN_80149d9c(&local_48,iVar6);
      FUN_80149dbc(auStack_40,&local_48,iVar6);
      if (iVar3 == -1) {
        iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x70);
        pcVar5 = (char *)FUN_80149d7c(&local_48,iVar6);
        FUN_80070170(iVar2,iVar3,pcVar5,auStack_40);
      }
      else {
        iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x70);
        uVar4 = FUN_80149d9c(&local_48,iVar6);
        FUN_80070108(iVar2,iVar3,uVar4,auStack_40);
      }
      dVar8 = (double)*(float *)(*(int *)(iVar1 + 4) + 0x20);
      dVar7 = FUN_80149df0(&local_48,iVar6);
      *(float *)(iVar2 + 0x20) = (float)(dVar7 * dVar8);
      FUN_8006ff58(iVar2);
      iVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0x140))();
      dVar7 = DOUBLE_805746e8;
      uVar4 = 5;
      if (iVar3 != 0) {
        uVar4 = 10;
      }
      uVar4 = uVar4 | param_3;
      if (*(char *)(*(int *)(iVar1 + 4) + 0x167c) != '\0') {
        uVar4 = uVar4 | 0x80000;
      }
      uStack_2c = param_4 ^ 0x80000000;
      local_30 = 0x43300000;
      *(uint *)(iVar2 + 0x30) = uVar4;
      *(float *)(iVar2 + 0xa4) = (float)((double)CONCAT44(0x43300000,uStack_2c) - dVar7);
      *(uint *)(iVar1 + 0x78) = *(uint *)(iVar1 + 0x78) | *(uint *)(iVar1 + 0x78) ^ 1 << iVar6;
    }
  }
  FUN_80255a54();
  return;
}
