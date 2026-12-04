// ===== 802b6460 FUN_802b6460 =====

undefined1 * FUN_802b6460(undefined1 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  
  *param_1 = 9;
  param_1[1] = (char)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
  param_1[2] = (char)*(undefined2 *)(param_2 + 2);
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 != 5) {
    if (bVar1 < 5) {
      if (3 < bVar1) {
LAB_802b64a0:
        puVar3 = param_1 + 5;
        param_1[3] = bVar1 << 3 | 5;
        param_1[4] = (char)*param_2;
        for (iVar2 = 0; iVar2 < *param_2; iVar2 = iVar2 + 1) {
          *puVar3 = *(undefined1 *)(param_2[1] + iVar2);
          puVar3 = puVar3 + 1;
        }
        return puVar3;
      }
    }
    else if (bVar1 < 9) goto LAB_802b64a0;
  }
  switch(*param_2) {
  default:
    puVar3 = param_1 + 5;
    param_1[3] = bVar1 << 3 | 5;
    param_1[4] = (char)*param_2;
    break;
  case 1:
    puVar3 = param_1 + 4;
    param_1[3] = bVar1 << 3;
    break;
  case 2:
    puVar3 = param_1 + 4;
    param_1[3] = bVar1 << 3 | 1;
    break;
  case 4:
    puVar3 = param_1 + 4;
    param_1[3] = bVar1 << 3 | 2;
    break;
  case 8:
    puVar3 = param_1 + 4;
    param_1[3] = bVar1 << 3 | 3;
    break;
  case 0x10:
    puVar3 = param_1 + 4;
    param_1[3] = bVar1 << 3 | 4;
  }
  for (iVar2 = 0; iVar2 < *param_2; iVar2 = iVar2 + 1) {
    *puVar3 = *(undefined1 *)(param_2[1] + iVar2);
    puVar3 = puVar3 + 1;
  }
  return puVar3;
}
