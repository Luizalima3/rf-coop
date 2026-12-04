// ===== 802e07cc FUN_802e07cc =====

bool FUN_802e07cc(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if (param_1[4] != 0) {
    return false;
  }
  if (*param_2 == 0x52464e55) {
    piVar3 = (int *)((int)param_2 + (uint)*(ushort *)(param_2 + 3));
    for (uVar1 = (uint)*(ushort *)((int)param_2 + 0xe); uVar1 != 0; uVar1 = uVar1 - 1) {
      if (*piVar3 == 0x46494e46) {
        piVar4 = piVar3 + 2;
        break;
      }
      piVar3 = (int *)((int)piVar3 + piVar3[1]);
    }
  }
  else {
    if (*(short *)((int)param_2 + 6) == 0x104) {
      uVar1 = FUN_802dec00(param_2,0x52464e54,0x104,2);
      if (uVar1 == 0) {
        return false;
      }
    }
    else {
      uVar1 = FUN_802dec00(param_2,0x52464e54,0x102,2);
      if (uVar1 == 0) {
        return false;
      }
    }
    piVar4 = FUN_802e0910(param_2);
  }
  if (piVar4 != (int *)0x0) {
    FUN_802e00cc((int)param_1,param_2,piVar4);
    iVar2 = (**(code **)(*param_1 + 0x58))(param_1);
    FUN_802dff50((int)param_1,iVar2);
  }
  return piVar4 != (int *)0x0;
}
