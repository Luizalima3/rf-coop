// ===== 802e0910 FUN_802e0910 =====

int * FUN_802e0910(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)0x0;
  piVar1 = (int *)((int)param_1 + (uint)*(ushort *)(param_1 + 3));
  iVar3 = 0;
  do {
    if ((int)(uint)*(ushort *)((int)param_1 + 0xe) <= iVar3) {
      *param_1 = 0x52464e55;
      return piVar2;
    }
    iVar4 = *piVar1;
    if (iVar4 == 0x46494e46) {
      piVar2 = piVar1 + 2;
      piVar1[4] = (int)param_1 + piVar1[4];
      if (piVar1[5] != 0) {
        piVar1[5] = (int)param_1 + piVar1[5];
      }
      if (piVar1[6] != 0) {
        piVar1[6] = (int)param_1 + piVar1[6];
      }
    }
    else if (iVar4 < 0x46494e46) {
      if (iVar4 == 0x43574448) {
        if (piVar1[3] != 0) {
          piVar1[3] = (int)param_1 + piVar1[3];
        }
      }
      else {
        if ((0x43574447 < iVar4) || (iVar4 != 0x434d4150)) {
          return (int *)0x0;
        }
        if (piVar1[4] != 0) {
          piVar1[4] = (int)param_1 + piVar1[4];
        }
      }
    }
    else if (iVar4 == 0x54474c50) {
      piVar1[7] = (int)param_1 + piVar1[7];
    }
    else {
      if (0x54474c4f < iVar4) {
        return (int *)0x0;
      }
      if (iVar4 != 0x474c4752) {
        return (int *)0x0;
      }
    }
    iVar3 = iVar3 + 1;
    piVar1 = (int *)((int)piVar1 + piVar1[1]);
  } while( true );
}
