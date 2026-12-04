// ===== 8009b6b0 FUN_8009b6b0 =====

undefined4 * FUN_8009b6b0(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  bVar1 = false;
  if ((((((param_1 != (undefined4 *)0x0) && ((code *)*param_1 != (code *)0x0)) && (param_1[1] != 0))
       && (((param_1[3] != 0 && (param_1[4] != 0)) &&
           ((param_1[5] != 0 && ((param_1[6] != 0 && (param_1[7] != 0)))))))) && (param_1[8] != 0))
     && ((((param_1[9] != 0 && (param_1[10] != 0)) && (param_1[0xb] != 0)) && (param_1[0xc] != 0))))
  {
    puVar3 = (undefined4 *)(*(code *)*param_1)(0xcc,param_1[0x10]);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8009b034(puVar3,param_1);
      uVar2 = FUN_8009b174((int)puVar3);
      if ((char)uVar2 != '\0') {
        bVar1 = true;
        puVar3[0x14] = puVar3[0x14] | 0x80000000;
      }
    }
  }
  if ((!bVar1) && (puVar3 != (undefined4 *)0x0)) {
    FUN_8009b7ec((int)puVar3);
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}
