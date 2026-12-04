// ===== 802a19fc FUN_802a19fc =====

void FUN_802a19fc(undefined2 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar3 = ((param_2 & 0xff) * 4 - param_2) + 4;
  param_1[1] = (short)iVar3;
  puVar2 = param_1 + 6;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x3a;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(char *)(param_1 + 5) = (char)iVar3 + -3;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  if (0 < (int)param_2) {
    do {
      *(undefined1 *)puVar2 = param_3[2];
      *(undefined1 *)((int)puVar2 + 1) = param_3[1];
      uVar1 = *param_3;
      param_3 = param_3 + 3;
      *(undefined1 *)(puVar2 + 1) = uVar1;
      puVar2 = (undefined2 *)((int)puVar2 + 3);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  FUN_8029db78(param_1);
  return;
}
