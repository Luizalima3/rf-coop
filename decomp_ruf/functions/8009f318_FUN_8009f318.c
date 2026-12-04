// ===== 8009f318 FUN_8009f318 =====

void FUN_8009f318(undefined4 *param_1,uint param_2,undefined *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint local_28;
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  
  bVar1 = FUN_8009c814(param_1,&local_28,param_2);
  if (bVar1) {
    local_24 = param_1;
    local_20 = param_2;
    for (uVar3 = 0; uVar3 < local_28; uVar3 = uVar3 + 1) {
      local_1c = uVar3;
      cVar2 = (*(code *)param_3)(*param_1,&local_24,param_4);
      if (cVar2 != '\0') {
        return;
      }
    }
  }
  return;
}
