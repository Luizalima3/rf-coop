// ===== 802b3660 FUN_802b3660 =====

undefined1 * FUN_802b3660(undefined1 *param_1,int param_2,ushort *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  *param_1 = 0x35;
  puVar2 = param_1 + 2;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (*param_3 == 2) {
      *puVar2 = 0x19;
      puVar2[1] = (char)(param_3[2] >> 8);
      puVar2[2] = (char)param_3[2];
      puVar2 = puVar2 + 3;
    }
    else if (*param_3 == 4) {
      *puVar2 = 0x1a;
      puVar2[1] = (char)((uint)*(undefined4 *)(param_3 + 2) >> 0x18);
      puVar2[2] = (char)((uint)*(undefined4 *)(param_3 + 2) >> 0x10);
      puVar2[3] = (char)((uint)*(undefined4 *)(param_3 + 2) >> 8);
      puVar2[4] = (char)*(undefined4 *)(param_3 + 2);
      puVar2 = puVar2 + 5;
    }
    else {
      *puVar2 = 0x1c;
      for (iVar1 = 0; puVar2 = puVar2 + 1, iVar1 < (int)(uint)*param_3; iVar1 = iVar1 + 1) {
        *puVar2 = *(undefined1 *)((int)param_3 + iVar1 + 4);
      }
    }
    param_3 = param_3 + 10;
  }
  param_1[1] = ((char)puVar2 - (char)(param_1 + 1)) + -1;
  return puVar2;
}
