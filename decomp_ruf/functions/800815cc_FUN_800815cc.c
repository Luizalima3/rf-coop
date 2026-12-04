// ===== 800815cc FUN_800815cc =====

ushort * FUN_800815cc(undefined *param_1,uint param_2,ushort *param_3)

{
  byte bVar2;
  ushort *puVar1;
  uint uVar3;
  
  bVar2 = FUN_800cd704((uint)*param_3);
  if ((*param_3 != 0x2e8) && (1 < bVar2)) {
    for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + 1) {
      puVar1 = (ushort *)(*(code *)param_1)(uVar3);
      if (((*puVar1 == *param_3) && (*(char *)((int)puVar1 + 3) == *(char *)((int)param_3 + 3))) &&
         ((uint)*(byte *)(param_3 + 1) + (uint)*(byte *)(puVar1 + 1) <= (uint)bVar2)) {
        return puVar1;
      }
    }
  }
  uVar3 = 0;
  while( true ) {
    if (param_2 <= uVar3) {
      return (ushort *)0x0;
    }
    puVar1 = (ushort *)(*(code *)param_1)(uVar3);
    if (*puVar1 == 0x2e8) break;
    uVar3 = uVar3 + 1;
  }
  return puVar1;
}
