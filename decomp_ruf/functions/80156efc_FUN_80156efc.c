// ===== 80156efc FUN_80156efc =====

void FUN_80156efc(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1[9] != 0) {
    piVar3 = (int *)param_1[8];
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,param_1), iVar4 == 0)
       ) {
      piVar3 = (int *)param_1[8];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
      }
      param_1[8] = 0;
    }
    bVar2 = DAT_80492825;
    bVar1 = DAT_80492824;
    uVar6 = (uint)DAT_80492825;
    uVar7 = (uint)DAT_80492824;
    if ((*(byte *)((int)param_1 + 0x51) != uVar6) || (*(byte *)(param_1 + 0x14) != uVar7)) {
      *(byte *)(param_1 + 0x14) = DAT_80492824;
      *(byte *)((int)param_1 + 0x51) = bVar2;
      iVar5 = FUN_80156d6c(uVar7,uVar6,(uint)*(byte *)((int)param_1 + 0x52),
                           (uint)*(byte *)((int)param_1 + 0x53));
      iVar4 = iVar5 / 5 + (iVar5 >> 0x1f);
      if (iVar4 - (iVar4 >> 0x1f) < 2) {
        if (((4 < iVar5) && (iVar5 == (iVar4 - (iVar4 >> 0x1f)) * 5)) &&
           ((int *)param_1[8] != param_1 + 1)) {
          *(byte *)((int)param_1 + 0x52) = bVar1;
          *(byte *)((int)param_1 + 0x53) = bVar2;
          iVar4 = FUN_80156eb8((int)param_1);
          if (iVar4 == 0) {
            piVar3 = (int *)param_1[8];
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
            }
            piVar3 = param_1 + 4;
            param_1[8] = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))(piVar3,param_1);
            }
          }
          else {
            piVar3 = (int *)param_1[8];
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
            }
            piVar3 = param_1 + 1;
            param_1[8] = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))(piVar3,param_1);
            }
          }
        }
      }
      else {
        if (param_1[0x15] != 0) {
          FUN_800b31a0(param_1[0x15],0xc);
          param_1[0x15] = 0;
        }
        (**(code **)(*param_1 + 0x14))(param_1);
      }
    }
  }
  return;
}
