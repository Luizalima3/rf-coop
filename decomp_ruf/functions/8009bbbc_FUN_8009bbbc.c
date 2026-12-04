// ===== 8009bbbc FUN_8009bbbc =====

int * FUN_8009bbbc(int param_1,uint param_2,uint param_3,char param_4,char param_5,char param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x50) & 2) == 0)) {
    piVar2 = (int *)0x0;
  }
  else {
    if (param_2 == 0) {
      if (param_4 != '\0') {
        if (*(uint *)(param_1 + 0x68) != 0) {
          param_2 = *(uint *)(param_1 + 0x68);
        }
      }
      if (param_5 != '\0') {
        if (param_2 < *(uint *)(param_1 + 0x78)) {
          param_2 = *(uint *)(param_1 + 0x78);
        }
      }
      if ((param_6 != '\0') && (param_2 < *(uint *)(param_1 + 0x88))) {
        param_2 = *(uint *)(param_1 + 0x88);
      }
    }
    piVar2 = (int *)FUN_8009c050(param_1,(param_2 & 0xfffffffc) + 0x74);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x4c);
      iVar4 = 0;
      while ((iVar3 = iVar1, iVar3 != 0 && (*(uint *)(iVar3 + 8) <= param_3))) {
        iVar4 = iVar3;
        iVar1 = *(int *)(iVar3 + 4);
      }
      *piVar2 = iVar4;
      if (iVar4 == 0) {
        piVar2[1] = *(int *)(param_1 + 0x4c);
        *(int **)(param_1 + 0x4c) = piVar2;
      }
      else {
        piVar2[1] = *(int *)(iVar4 + 4);
        *(int **)(iVar4 + 4) = piVar2;
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = (int)piVar2;
      }
      piVar2[2] = param_3;
      piVar2[3] = param_1;
      piVar2[4] = 0;
      piVar2[5] = (int)(piVar2 + 0x1d);
      piVar2[6] = param_2 >> 2;
      piVar2[7] = 0;
      piVar2[8] = 3;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      piVar2[0x12] = 0;
      piVar2[0x13] = 0;
      piVar2[0x14] = 0;
      piVar2[0x15] = 0;
      piVar2[0x16] = 1;
      piVar2[0x17] = 0;
      piVar2[0x18] = 0;
      piVar2[0x19] = -1;
      *(undefined1 *)(piVar2 + 0x1a) = 0;
      piVar2[0x1b] = 0;
      *(char *)(piVar2 + 0x1c) = param_4;
      *(char *)((int)piVar2 + 0x71) = param_5;
      *(char *)((int)piVar2 + 0x72) = param_6;
    }
  }
  return piVar2;
}
