// ===== 80088bc4 FUN_80088bc4 =====

int FUN_80088bc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 2;
  iVar1 = param_1;
  while( true ) {
    if (((*(int *)(iVar1 + 0x2294) != 0) && (param_2 == *(int *)(iVar1 + 0x2298))) &&
       (param_3 == *(int *)(iVar1 + 0x229c))) {
      return param_1 + iVar2 * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x233c) != 0) && (param_2 == *(int *)(iVar1 + 0x2340))) &&
       (param_3 == *(int *)(iVar1 + 0x2344))) {
      return param_1 + (iVar2 + 1) * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x23e4) != 0) && (param_2 == *(int *)(iVar1 + 0x23e8))) &&
       (param_3 == *(int *)(iVar1 + 0x23ec))) {
      return param_1 + (iVar2 + 2) * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x248c) != 0) && (param_2 == *(int *)(iVar1 + 0x2490))) &&
       (param_3 == *(int *)(iVar1 + 0x2494))) {
      return param_1 + (iVar2 + 3) * 0xa8 + 0x2330;
    }
    if (((*(int *)(iVar1 + 0x2534) != 0) && (param_2 == *(int *)(iVar1 + 0x2538))) &&
       (param_3 == *(int *)(iVar1 + 0x253c))) break;
    if (((*(int *)(iVar1 + 0x25dc) != 0) && (param_2 == *(int *)(iVar1 + 0x25e0))) &&
       (param_3 == *(int *)(iVar1 + 0x25e4))) {
      return param_1 + (iVar2 + 5) * 0xa8 + 0x2330;
    }
    iVar1 = iVar1 + 0x3f0;
    iVar2 = iVar2 + 6;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  return param_1 + (iVar2 + 4) * 0xa8 + 0x2330;
}
