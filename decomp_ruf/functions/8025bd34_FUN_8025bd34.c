// ===== 8025bd34 FUN_8025bd34 =====

void FUN_8025bd34(uint *param_1,uint *param_2)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = (uint)param_2 & 3;
  if (((uint)param_1 & 3) == uVar4) {
    if (uVar4 != 0) {
      cVar1 = *(char *)param_2;
      *(char *)param_1 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      for (iVar3 = 3 - uVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
        param_2 = (uint *)((int)param_2 + 1);
        cVar1 = *(char *)param_2;
        param_1 = (uint *)((int)param_1 + 1);
        *(char *)param_1 = cVar1;
        if (cVar1 == '\0') {
          return;
        }
      }
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    uVar4 = *param_2;
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) == 0) {
      puVar2 = param_1 + -1;
      do {
        puVar5 = puVar2;
        puVar2 = puVar5 + 1;
        *puVar2 = uVar4;
        param_2 = param_2 + 1;
        uVar4 = *param_2;
      } while ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) == 0);
      param_1 = puVar5 + 2;
    }
  }
  cVar1 = *(char *)param_2;
  *(char *)param_1 = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  do {
    param_2 = (uint *)((int)param_2 + 1);
    cVar1 = *(char *)param_2;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)param_1 = cVar1;
  } while (cVar1 != '\0');
  return;
}
