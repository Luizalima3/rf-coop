// ===== 8009ef58 FUN_8009ef58 =====

uint FUN_8009ef58(undefined4 *param_1)

{
  bool bVar1;
  uint local_8 [2];
  
  if ((param_1 == (undefined4 *)0x0) ||
     (bVar1 = FUN_8009c878((undefined4 *)*param_1,local_8,param_1[1],param_1[2]), !bVar1)) {
    local_8[0] = 0;
  }
  return local_8[0];
}
