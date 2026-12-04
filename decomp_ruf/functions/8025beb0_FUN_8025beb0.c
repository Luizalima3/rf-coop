// ===== 8025beb0 FUN_8025beb0 =====

int FUN_8025beb0(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (uint)*(byte *)param_1;
  if (uVar3 - *(byte *)param_2 != 0) {
    return uVar3 - *(byte *)param_2;
  }
  uVar5 = (uint)param_1 & 3;
  if (((uint)param_2 & 3) == uVar5) {
    if (uVar5 != 0) {
      if (uVar3 == 0) {
        return 0;
      }
      for (iVar1 = 3 - uVar5; iVar1 != 0; iVar1 = iVar1 + -1) {
        param_1 = (uint *)((int)param_1 + 1);
        param_2 = (uint *)((int)param_2 + 1);
        iVar2 = (uint)*(byte *)param_1 - (uint)*(byte *)param_2;
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(byte *)param_1 == 0) {
          return 0;
        }
      }
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    uVar3 = *param_1;
    uVar4 = uVar3 + 0xfefefeff & ~uVar3;
    uVar5 = *param_2;
    while (((uVar4 & 0x80808080) == 0 && (uVar3 == uVar5))) {
      param_1 = param_1 + 1;
      uVar3 = *param_1;
      param_2 = param_2 + 1;
      uVar4 = uVar3 + 0xfefefeff;
      uVar5 = *param_2;
    }
    uVar3 = (uint)*(byte *)param_1;
    if (uVar3 - *(byte *)param_2 != 0) {
      return uVar3 - *(byte *)param_2;
    }
  }
  if (uVar3 == 0) {
    return 0;
  }
  do {
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
    iVar1 = (uint)*(byte *)param_1 - (uint)*(byte *)param_2;
    if (iVar1 != 0) {
      return iVar1;
    }
  } while (*(byte *)param_1 != 0);
  return 0;
}
