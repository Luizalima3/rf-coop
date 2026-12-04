// ===== 80107dc8 FUN_80107dc8 =====

undefined4 FUN_80107dc8(int *param_1)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar1 = FUN_800f86b8(s_outline_80339318,(char *)(*param_1 + 0xcd));
  if (iVar1 == 0) {
    FUN_801006a4(param_1,(short *)&DAT_804990cc,0);
  }
  else {
    local_18 = DAT_805740ac;
    local_17 = DAT_805740ad;
    local_16 = DAT_805740ae;
    local_15 = DAT_805740af;
    FUN_801007d0((double)FLOAT_805740c8,param_1,(short *)&DAT_804990cc,&local_18);
  }
  return 1;
}
