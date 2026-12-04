// ===== 80038e04 FUN_80038e04 =====

int * FUN_80038e04(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_80042618((char *)&local_28,param_2);
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = 0;
  while( true ) {
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    piVar3 = (int *)(*(int *)(param_1 + 0xc) + iVar4);
    if (piVar3[4] == local_18) {
      bVar1 = false;
      if ((((*piVar3 == local_28) && (piVar3[1] == local_24)) && (piVar3[2] == local_20)) &&
         (piVar3[3] == local_1c)) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar4 = iVar4 + 0x24;
    iVar2 = iVar2 + -1;
  }
  return piVar3;
}
