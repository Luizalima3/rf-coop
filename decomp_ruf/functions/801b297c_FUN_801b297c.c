// ===== 801b297c FUN_801b297c =====

void FUN_801b297c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int **)(param_1 + 0x72c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x72c));
    *(undefined4 *)(param_1 + 0x72c) = 0;
  }
  iVar5 = -1;
  iVar6 = -1;
  if (param_2 == 2) {
    iVar5 = 0x93;
  }
  else if (param_2 < 2) {
    if ((param_2 != 0) && (-1 < param_2)) {
      iVar5 = 0x94;
    }
  }
  else if (param_2 < 4) {
    iVar5 = 0x32;
    iVar6 = 0x83;
  }
  if (iVar5 != -1) {
    uVar1 = FUN_801b2e30(param_1);
    if (uVar1 != 0) {
      iVar2 = FUN_801b0c80();
      if ((*(int *)(iVar2 + 0xbc) != 0) &&
         (iVar2 = *(int *)(*(int *)(iVar2 + 0xbc) + 0x70), iVar2 != 0)) {
        iVar2 = FUN_80031cf8(iVar2,0xd);
        iVar2 = *(int *)(iVar2 + 0x50);
        local_28 = *(undefined4 *)(iVar2 + 0xc);
        local_24 = *(undefined4 *)(iVar2 + 0x1c);
        local_20 = *(undefined4 *)(iVar2 + 0x2c);
        if ((&DAT_8035616c)[iVar5] != 0) {
          piVar3 = FUN_800d7768(iVar5,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          *(int **)(param_1 + 0x72c) = piVar3;
          if (piVar3 != (int *)0x0) {
            local_4c = *(float *)(param_1 + 0x730);
            local_48 = *(undefined4 *)(param_1 + 0x734);
            local_44 = *(undefined4 *)(param_1 + 0x738);
            FUN_801581cc(*(int **)(param_1 + 0x72c),&local_4c);
          }
        }
      }
    }
    if ((iVar6 != -1) && (*(int *)(param_1 + 0x728) == 0)) {
      pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      local_34 = *pfVar4;
      local_30 = pfVar4[1];
      local_2c = pfVar4[2];
      dVar7 = (double)FUN_80089fc8((double)local_34,(double)local_2c,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_30 = (float)dVar7;
      if ((&DAT_8035616c)[iVar6] != 0) {
        piVar3 = FUN_800d7768(iVar6,&local_34,&DAT_804b15c0,(float *)&DAT_804890c8);
        *(int **)(param_1 + 0x728) = piVar3;
        FUN_801b0c80();
        local_40 = FLOAT_80575b90;
        local_54 = (float)DAT_804863d8[5] - FLOAT_80575bb0;
        local_38 = FLOAT_80575b90;
        if (local_54 <= FLOAT_80575bb0) {
          if (local_54 <= FLOAT_80575bb8) {
            local_54 = FLOAT_80575bb4 + local_54;
          }
        }
        else {
          local_54 = local_54 - FLOAT_80575bb4;
        }
        local_58 = FLOAT_80575b90;
        local_50 = FLOAT_80575b90;
        local_3c = local_54;
        FUN_801582b4(*(int **)(param_1 + 0x728),&local_58);
      }
    }
  }
  return;
}
