// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFrontendUI_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_FrontendUI;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_FrontendUI()
	{
		if (!Z_Registration_Info_UPackage__Script_FrontendUI.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/FrontendUI",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0x5C5E02C5,
				0x104560AE,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_FrontendUI.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_FrontendUI.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_FrontendUI(Z_Construct_UPackage__Script_FrontendUI, TEXT("/Script/FrontendUI"), Z_Registration_Info_UPackage__Script_FrontendUI, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x5C5E02C5, 0x104560AE));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
