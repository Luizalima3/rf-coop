// ===== 8014be08 FUN_8014be08 =====

/* WARNING: Removing unreachable block (ram,0x8014c004) */
/* WARNING: Removing unreachable block (ram,0x8014be18) */

void FUN_8014be08(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  double in_f31;
  double dVar11;
  double in_ps31_1;
  int local_48;
  int local_44;
  undefined4 auStack_40 [3];
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar1 = FUN_80255a08();
  local_44 = (**(code **)(**(int **)(iVar1 + 4) + 0x19c))();
  iVar2 = FUN_801496bc(&local_44);
  if (iVar2 != -1) {
    local_48 = FUN_801496bc(&local_44);
    uVar3 = FUN_80149d64(&local_48);
    *(uint *)(iVar1 + 0xc) = uVar3;
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_80255794(*(int *)(iVar1 + 8),FUN_8014bcac,FUN_8014bc28,0);
    }
    piVar4 = (int *)FUN_800545e4();
    iVar2 = uVar3 * 0xf0 + 0x10;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,iVar2,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,iVar2);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,iVar2,piVar4[3],piVar4 + 6);
    }
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar5 = FUN_80255464(piVar4,FUN_8014c024,FUN_8014bcac,0xf0,uVar3);
    }
    *(int **)(iVar1 + 8) = piVar5;
    iVar2 = (**(code **)(**(int **)(iVar1 + 4) + 0x140))();
    uVar9 = 5;
    if (iVar2 != 0) {
      uVar9 = 10;
    }
    dVar11 = (double)FLOAT_805746e0;
    iVar8 = 0;
    for (iVar2 = 0; iVar2 < (int)uVar3; iVar2 = iVar2 + 1) {
      iVar6 = FUN_80149d7c(&local_48,iVar2);
      iVar7 = FUN_802550d4(iVar6);
      if (iVar7 != 0) {
        local_2c = (float)dVar11;
        local_30 = (float)dVar11;
        local_34 = (float)dVar11;
        FUN_80149dbc(auStack_40,&local_48,iVar2);
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(*(int **)(iVar1 + 4),&local_34,iVar6,auStack_40)
        ;
        dVar10 = FUN_80149df0(&local_48,iVar2);
        FUN_8006e674(dVar10,(double)FLOAT_805746e0,*(int *)(iVar1 + 8) + iVar8,0,&local_34,
                     *(int **)(iVar1 + 4),6,uVar9);
      }
      iVar8 = iVar8 + 0xf0;
    }
  }
  FUN_80255a54();
  return;
}
