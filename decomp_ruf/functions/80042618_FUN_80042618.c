// ===== 80042618 FUN_80042618 =====

char * FUN_80042618(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  
  if (param_2 == (char *)0x0) {
    FUN_8000443c((int)param_1,0,0x14);
  }
  else {
    uVar2 = FUN_802550d4((int)param_2);
    if (0xf < uVar2) {
      uVar2 = 0xf;
    }
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    if (uVar2 != 0) {
      uVar4 = uVar2 >> 3;
      pcVar3 = param_1;
      if (uVar4 != 0) {
        do {
          cVar1 = *param_2;
          *pcVar3 = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[1];
          pcVar3[1] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[2];
          pcVar3[2] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[3];
          pcVar3[3] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[4];
          pcVar3[4] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[5];
          pcVar3[5] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[6];
          pcVar3[6] = cVar1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          cVar1 = param_2[7];
          param_2 = param_2 + 8;
          pcVar3[7] = cVar1;
          pcVar3 = pcVar3 + 8;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) {
          return param_1;
        }
      }
      do {
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 0x89 + (int)cVar1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  return param_1;
}
