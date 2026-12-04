// ===== 802aace4 FUN_802aace4 =====

void FUN_802aace4(char *param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(param_1 + 0x10);
  if (*param_1 != '\0') {
    *param_1 = '\0';
    FUN_8028d290((int *)(param_1 + 0x18));
    while (*(int *)(param_1 + 0x70) != 0) {
      iVar1 = FUN_8028a9f8((int *)(param_1 + 0x70));
      FUN_8028a35c(iVar1);
    }
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    if (*(char **)(pcVar4 + 8) == param_1) {
      iVar1 = *(int *)(param_1 + 8);
      *(int *)(pcVar4 + 8) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
    }
    else if (*(char **)(pcVar4 + 0xc) == param_1) {
      iVar1 = *(int *)(param_1 + 0xc);
      *(int *)(pcVar4 + 0xc) = iVar1;
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
    }
    if (DAT_805411d0 == (char *)0x0) {
      DAT_805411d0 = param_1;
      DAT_805411d4 = param_1;
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    else {
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      *(char **)(param_1 + 0xc) = DAT_805411d4;
      *(char **)(DAT_805411d4 + 8) = param_1;
      DAT_805411d4 = param_1;
    }
    if (((*pcVar4 != '\0') && (*(int *)(pcVar4 + 4) == 4)) && (*(int *)(pcVar4 + 8) == 0)) {
      uVar3 = *(ushort *)(pcVar4 + 0x58);
      if (uVar3 == 0) {
        uVar2 = FUN_8029c6bc((uint)*(ushort *)(pcVar4 + 0x28),0x13);
        if ((uVar2 & 0xff) == 1) {
          uVar3 = 0x1e;
          pcVar4[4] = '\0';
          pcVar4[5] = '\0';
          pcVar4[6] = '\0';
          pcVar4[7] = '\x05';
        }
        else if ((uVar2 & 0xff) == 0) {
          pcVar4[4] = '\0';
          pcVar4[5] = '\0';
          pcVar4[6] = '\0';
          pcVar4[7] = '\x05';
          uVar3 = 0xffff;
        }
        else {
          uVar3 = 1;
        }
      }
      if (uVar3 != 0xffff) {
        FUN_8028d220((int *)(pcVar4 + 0x10),2,(uint)uVar3);
      }
    }
  }
  return;
}
