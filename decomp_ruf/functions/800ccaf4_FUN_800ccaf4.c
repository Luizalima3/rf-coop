// ===== 800ccaf4 FUN_800ccaf4 =====

undefined4 FUN_800ccaf4(undefined4 param_1,uint param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_800ccf88();
  while( true ) {
    if (*puVar1 == 0) {
      return 0;
    }
    if (param_2 == *puVar1) break;
    puVar1 = puVar1 + 1;
  }
  return 1;
}
