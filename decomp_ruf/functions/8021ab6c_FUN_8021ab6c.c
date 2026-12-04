// ===== 8021ab6c FUN_8021ab6c =====

int FUN_8021ab6c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_2 != -1) {
    iVar1 = FUN_80218684(param_1);
    piVar2 = (int *)FUN_802156d0(iVar1,*(int *)(param_1 + 0x68),param_2);
    if (piVar2 != (int *)0x0) {
      iVar4 = param_1 + param_3 * 4;
      *(int **)(iVar4 + 0x58) = piVar2;
      *(int *)(iVar4 + 8) = param_2;
      *(undefined1 *)(param_1 + param_3 + 2) = 0;
      if (*piVar2 < 1) {
        FUN_8021ab48(param_1,param_3,0xffffffff);
        iVar4 = 1;
      }
      else {
        FUN_8021ab48(param_1,param_3,param_4);
        *(undefined1 *)(param_1 + 1) = 0;
        iVar4 = 1;
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
    }
  }
  if (iVar4 == 0) {
    iVar4 = param_1 + param_3 * 4;
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined1 *)(param_1 + param_3 + 2) = 1;
    cVar3 = *(char *)(param_1 + 2) == '\x01';
    if (*(char *)(param_1 + 3) == '\x01') {
      cVar3 = cVar3 + '\x01';
    }
    if (*(char *)(param_1 + 4) == '\x01') {
      cVar3 = cVar3 + '\x01';
    }
    if (cVar3 == '\x03') {
      *(undefined1 *)(param_1 + 1) = 1;
      *(undefined4 *)(param_1 + 0x6c) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    }
    iVar4 = 1;
  }
  return iVar4;
}
