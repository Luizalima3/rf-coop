// ===== 80218abc FUN_80218abc =====

/* WARNING: Removing unreachable block (ram,0x80218d14) */
/* WARNING: Removing unreachable block (ram,0x80218acc) */

void FUN_80218abc(int param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar1 = FUN_80074e90(*(int *)(param_1 + 0x68));
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68)), piVar2 != (int *)0x0)
     ) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x30))();
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_30 = *pfVar4;
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    FUN_802343a4(&local_30,pfVar3,&local_30);
    dVar8 = FUN_80234440(&local_30);
    uVar6 = 0xe7;
    if (dVar8 <= (double)FLOAT_805769d8) {
      uVar6 = 0xd7;
    }
    iVar1 = FUN_8021866c(param_1);
    cVar5 = FUN_800ed39c(*(int *)(iVar1 + 0xc),*(int *)(param_1 + 0x68),uVar6);
    if ((int)cVar5 != piVar2[0x40]) {
      (**(code **)(*piVar2 + 0x54))((double)FLOAT_805769d0,piVar2,(int)cVar5,1,0);
    }
    if ((double)FLOAT_805769d8 < dVar8) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x30))(piVar2);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_48 = *pfVar4;
      local_44 = pfVar4[1];
      local_40 = pfVar4[2];
      FUN_802343a4(&local_48,pfVar3,&local_48);
      local_34 = FLOAT_805769dc;
      local_38 = FLOAT_805769dc;
      local_3c = FLOAT_805769dc;
      FUN_802343e4(&local_48,&local_3c);
      dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
      if ((float)dVar9 <= FLOAT_805769e0) {
        dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        if (FLOAT_805769e8 < (float)dVar9) {
          dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar9 = (double)(float)dVar9;
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar9 = (double)(FLOAT_805769e4 + (float)dVar9);
        }
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        dVar9 = (double)((float)dVar9 - FLOAT_805769e4);
      }
      (**(code **)(*piVar2 + 0x24))(dVar9,piVar2);
      iVar7 = *(int *)(param_1 + 0x68);
      iVar1 = FUN_80218684(param_1);
      FUN_800acaf8((double)(float)(dVar8 / (double)*(float *)(*(int *)(iVar1 + 0x3dc) + iVar7 * 4 +
                                                             4)),(double)FLOAT_805769ec,
                   (double)FLOAT_805769f0);
      (**(code **)(*piVar2 + 0x50))(piVar2);
    }
  }
  return;
}
