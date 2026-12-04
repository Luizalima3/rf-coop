// ===== 8009de38 FUN_8009de38 =====

bool FUN_8009de38(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 4))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  cVar2 = FUN_8009c3c4(*(int *)(param_1 + 0xc),uVar1,param_2);
  if (cVar2 != '\0') {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 6;
  }
  return cVar2 == '\0';
}
