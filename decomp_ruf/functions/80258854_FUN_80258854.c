// ===== 80258854 FUN_80258854 =====

/* WARNING: Type propagation algorithm not settling */

uint FUN_80258854(uint param_1,uint param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *local_28 [3];
  
  iVar4 = FUN_8025eb08((int)param_4,0);
  if (iVar4 == 0) {
    FUN_8025eb08((int)param_4,-1);
  }
  pcVar7 = (char *)(param_2 * param_3);
  if (((pcVar7 == (char *)0x0) || (*(char *)((int)param_4 + 10) != '\0')) ||
     (uVar3 = (uint)param_4[1] >> 0x16 & 7, uVar3 == 0)) {
    return 0;
  }
  if (uVar3 == 2) {
    FUN_8025968c();
  }
  bVar2 = true;
  bVar1 = false;
  if ((((uint)param_4[1] >> 0x13 & 1) == 0) || (((uint)param_4[1] >> 0x19 & 3) == 2)) {
    bVar1 = true;
  }
  if ((!bVar1) && (((uint)param_4[1] >> 0x19 & 3) != 1)) {
    bVar2 = false;
  }
  if (((uint)param_4[2] >> 0x1d == 0) && (((uint)param_4[1] >> 0x1b & 2) != 0)) {
    if ((((uint)param_4[1] >> 0x1b & 4) != 0) && (iVar4 = FUN_80258df8(param_4,0,2), iVar4 != 0)) {
      return 0;
    }
    param_4[2] = param_4[2] & 0x1fffffff | 0x20000000;
    FUN_80258774((int)param_4);
  }
  if ((uint)param_4[2] >> 0x1d != 1) {
    *(undefined1 *)((int)param_4 + 10) = 1;
    param_4[10] = 0;
    return 0;
  }
  uVar3 = 0;
  if (pcVar7 != (char *)0x0) {
    if ((param_4[9] != param_4[7]) || (bVar2)) {
      param_4[10] = param_4[8] - (param_4[9] - param_4[7]);
      while( true ) {
        pcVar5 = (char *)0x0;
        local_28[0] = (char *)param_4[10];
        if (pcVar7 < (char *)param_4[10]) {
          local_28[0] = pcVar7;
        }
        if (((((uint)param_4[1] >> 0x19 & 3) == 1) && (local_28[0] != (char *)0x0)) &&
           (pcVar5 = FUN_802592ac(param_1,'\n',(int)local_28[0]), pcVar5 != (char *)0x0)) {
          local_28[0] = pcVar5 + (1 - param_1);
        }
        if (local_28[0] != (char *)0x0) {
          FUN_80004338(param_4[9],param_1,(int)local_28[0]);
          param_1 = param_1 + (int)local_28[0];
          pcVar7 = pcVar7 + -(int)local_28[0];
          param_4[9] = local_28[0] + param_4[9];
          param_4[10] = param_4[10] - (int)local_28[0];
        }
        if ((((param_4[10] == 0) || (pcVar5 != (char *)0x0)) ||
            (((uint)param_4[1] >> 0x19 & 3) == 0)) &&
           (iVar4 = FUN_8025879c(param_4,(undefined4 *)0x0), iVar4 != 0)) break;
        uVar3 = uVar3 + (int)local_28[0];
        if ((pcVar7 == (char *)0x0) || (!bVar2)) goto LAB_80258abc;
      }
      *(undefined1 *)((int)param_4 + 10) = 1;
      pcVar7 = (char *)0x0;
      param_4[10] = 0;
    }
  }
LAB_80258abc:
  if ((pcVar7 != (char *)0x0) && (!bVar2)) {
    uVar6 = param_4[7];
    uVar8 = param_4[8];
    param_4[7] = param_1;
    param_4[8] = pcVar7;
    param_4[9] = param_1 + (int)pcVar7;
    iVar4 = FUN_8025879c(param_4,local_28);
    if (iVar4 == 0) {
      uVar3 = uVar3 + (int)local_28[0];
    }
    else {
      *(undefined1 *)((int)param_4 + 10) = 1;
      param_4[10] = 0;
    }
    param_4[7] = uVar6;
    param_4[8] = uVar8;
    FUN_80258774((int)param_4);
    param_4[10] = 0;
  }
  if (((uint)param_4[1] >> 0x19 & 3) != 2) {
    param_4[10] = 0;
  }
  return uVar3 / param_2;
}
