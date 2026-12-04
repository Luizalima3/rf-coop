// ===== 801341d4 FUN_801341d4 =====

void FUN_801341d4(undefined4 param_1,int param_2,ushort *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  
  iVar6 = 0;
  piVar5 = local_28;
  iVar7 = 0;
  local_28[0] = DAT_8033a240;
  local_28[1] = DAT_8033a244;
  local_28[2] = DAT_8033a248;
  local_28[3] = DAT_8033a24c;
  local_18 = DAT_8033a250;
  local_14 = DAT_8033a254;
  do {
    bVar1 = false;
    iVar4 = 0;
    iVar3 = param_2;
    do {
      if ((uint)*param_3 == *(uint *)(iVar3 + 0xc)) {
        piVar2 = local_28;
        bVar1 = true;
        iVar8 = iVar6;
        if (0 < iVar6) {
          do {
            if (iVar4 == *piVar2) {
              bVar1 = false;
              break;
            }
            piVar2 = piVar2 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (bVar1) {
          *piVar5 = iVar4;
          piVar5 = piVar5 + 1;
          iVar6 = iVar6 + 1;
          break;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 < 6);
    if (!bVar1) {
      return;
    }
    iVar7 = iVar7 + 1;
    param_3 = param_3 + 2;
    if (5 < iVar7) {
      return;
    }
  } while( true );
}
