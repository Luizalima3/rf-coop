// ===== 802ee708 FUN_802ee708 =====

void FUN_802ee708(int *param_1,int *param_2)

{
  bool bVar1;
  ushort uVar3;
  int iVar2;
  int iVar4;
  int *piVar5;
  
  bVar1 = false;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar4 = FUN_802ef398(param_2,0x524c414e);
  if (iVar4 != 0) {
    uVar3 = *(ushort *)((int)param_2 + 6) & 0xff;
    if (((*(ushort *)((int)param_2 + 6) >> 8 == 0) && (7 < uVar3)) && (uVar3 < 0xb)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = *(ushort *)(param_2 + 3);
      *param_1 = (int)param_2;
      piVar5 = (int *)((int)param_2 + (uint)uVar3);
      for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(*param_1 + 0xe); iVar4 = iVar4 + 1) {
        iVar2 = *piVar5;
        if (iVar2 == 0x70616931) {
          param_1[1] = (int)piVar5;
        }
        else if (iVar2 < 0x70616931) {
          if (iVar2 == 0x70616831) {
            param_1[3] = (int)piVar5;
          }
        }
        else if (iVar2 == 0x70617431) {
          param_1[2] = (int)piVar5;
        }
        piVar5 = (int *)((int)piVar5 + piVar5[1]);
      }
    }
  }
  return;
}
