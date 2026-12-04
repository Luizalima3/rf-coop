// ===== 8009fa14 FUN_8009fa14 =====

int FUN_8009fa14(undefined4 *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,
                byte *param_5,int param_6,char param_7)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  uint uVar4;
  char cVar6;
  int iVar7;
  byte local_28 [4];
  undefined4 local_24 [4];
  
  iVar7 = 1;
  if (param_6 == 2) {
    uVar5 = (*(code *)*param_4)(param_5);
    cVar6 = (*(code *)*param_3)(local_28,local_24,uVar5,(int)param_7,param_3[4]);
    if (cVar6 == '\0') {
      return 0;
    }
    cVar6 = *param_2;
    if (cVar6 == '\0') {
      if (local_28[0] == 0) {
        *param_2 = '\x01';
      }
      else {
        *param_2 = -1;
      }
    }
    else if (cVar6 < '\x01') {
      if ((cVar6 < '\0') && (local_28[0] == 0)) {
        iVar7 = 0;
      }
    }
    else if (local_28[0] != 0) {
      iVar7 = 0;
    }
    if (iVar7 == 0) {
      return 0;
    }
    *param_1 = local_24[0];
    return iVar7;
  }
  if (param_6 < 2) {
    if (param_6 < 0) {
      return 1;
    }
    uVar3 = (*(code *)param_4[2])(param_5);
    *param_1 = uVar3;
    return 1;
  }
  if (3 < param_6) {
    return 1;
  }
  bVar1 = *param_5;
  uVar4 = bVar1 >> 5 & 3;
  local_28[0] = bVar1 >> 7;
  uVar2 = uVar4 + 1;
  if (uVar2 == 3) {
    uVar2 = (*(code *)param_4[1])(param_5 + 1);
  }
  else {
    if (uVar2 < 3) {
      if ((uVar2 != 1) && (uVar4 != 0xffffffff)) {
        uVar2 = (*(code *)*param_4)(param_5 + 1);
        uVar2 = uVar2 & 0xffff;
        goto LAB_8009fba4;
      }
    }
    else if (uVar2 < 5) {
      uVar2 = (*(code *)param_4[2])(param_5 + 1);
      goto LAB_8009fba4;
    }
    uVar2 = (uint)param_5[1];
  }
LAB_8009fba4:
  cVar6 = (*(code *)param_3[2])(local_24,(int)(char)local_28[0],uVar2,(bVar1 & 0x1f) + 1,param_3[4])
  ;
  if (cVar6 == '\0') {
    iVar7 = 0;
  }
  else {
    cVar6 = *param_2;
    if (cVar6 == '\0') {
      if (local_28[0] == 0) {
        *param_2 = '\x01';
      }
      else {
        *param_2 = -1;
      }
    }
    else if (cVar6 < '\x01') {
      if ((cVar6 < '\0') && (local_28[0] == 0)) {
        iVar7 = 0;
      }
    }
    else if (local_28[0] != 0) {
      iVar7 = 0;
    }
    if (iVar7 != 0) {
      *param_1 = local_24[0];
    }
  }
  return iVar7;
}
