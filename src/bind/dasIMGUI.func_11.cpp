// this file is generated via Daslang automatic binder
// all user modifications will be lost after this file is re-generated

#include "daScript/misc/platform.h"
#include "daScript/ast/ast.h"
#include "daScript/ast/ast_interop.h"
#include "daScript/ast/ast_handle.h"
#include "daScript/simulate/bind_enum.h"
#include "dasIMGUI.h"
#include "need_dasIMGUI.h"
namespace das {
#include "dasIMGUI.func.aot.decl.inc"
void Module_dasIMGUI::initFunctions_11() {
// from imgui.h:774:29
	makeExtern< bool (*)(const char *,bool,int,const ImVec2 &) , ImGui::Selectable , SimNode_ExtFuncCall , imguiTempFn>(lib,"Selectable","ImGui::Selectable")
		->args({"label","selected","flags","size"})
		->arg_init(1,new ExprConstBool(false))
		->arg_type(2,makeType<ImGuiSelectableFlags_>(lib))
		->arg_init(2,new ExprConstEnumeration(0,makeType<ImGuiSelectableFlags_>(lib)))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:775:29
	makeExtern< bool (*)(const char *,bool *,int,const ImVec2 &) , ImGui::Selectable , SimNode_ExtFuncCall , imguiTempFn>(lib,"Selectable","ImGui::Selectable")
		->args({"label","p_selected","flags","size"})
		->arg_type(2,makeType<ImGuiSelectableFlags_>(lib))
		->arg_init(2,new ExprConstEnumeration(0,makeType<ImGuiSelectableFlags_>(lib)))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:784:37
	makeExtern< ImGuiMultiSelectIO * (*)(int,int,int) , ImGui::BeginMultiSelect , SimNode_ExtFuncCall , imguiTempFn>(lib,"BeginMultiSelect","ImGui::BeginMultiSelect")
		->args({"flags","selection_size","items_count"})
		->arg_init(1,new ExprConstInt(-1))
		->arg_init(2,new ExprConstInt(-1))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:785:37
	makeExtern< ImGuiMultiSelectIO * (*)() , ImGui::EndMultiSelect , SimNode_ExtFuncCall , imguiTempFn>(lib,"EndMultiSelect","ImGui::EndMultiSelect")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:786:37
	makeExtern< void (*)(ImGuiSelectionUserData) , ImGui::SetNextItemSelectionUserData , SimNode_ExtFuncCall , imguiTempFn>(lib,"SetNextItemSelectionUserData","ImGui::SetNextItemSelectionUserData")
		->args({"selection_user_data"})
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:787:37
	makeExtern< bool (*)() , ImGui::IsItemToggledSelection , SimNode_ExtFuncCall , imguiTempFn>(lib,"IsItemToggledSelection","ImGui::IsItemToggledSelection")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:796:29
	makeExtern< bool (*)(const char *,const ImVec2 &) , ImGui::BeginListBox , SimNode_ExtFuncCall , imguiTempFn>(lib,"BeginListBox","ImGui::BeginListBox")
		->args({"label","size"})
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:797:29
	makeExtern< void (*)() , ImGui::EndListBox , SimNode_ExtFuncCall , imguiTempFn>(lib,"EndListBox","ImGui::EndListBox")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:798:29
	makeExtern< bool (*)(const char *,int *,const char *const[],int,int) , ImGui::ListBox , SimNode_ExtFuncCall , imguiTempFn>(lib,"ListBox","ImGui::ListBox")
		->args({"label","current_item","items","items_count","height_in_items"})
		->arg_init(4,new ExprConstInt(-1))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:803:29
	makeExtern< void (*)(const char *,const float *,int,int,const char *,float,float,ImVec2,int) , ImGui::PlotLines , SimNode_ExtFuncCall , imguiTempFn>(lib,"PlotLines","ImGui::PlotLines")
		->args({"label","values","values_count","values_offset","overlay_text","scale_min","scale_max","graph_size","stride"})
		->arg_init(3,new ExprConstInt(0))
		->arg_init(4,new ExprConstString(""))
		->arg_init(5,new ExprConstFloat(3.4028234663852886e+38))
		->arg_init(6,new ExprConstFloat(3.4028234663852886e+38))
		->arg_init(8,new ExprConstInt(4))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:805:29
	makeExtern< void (*)(const char *,const float *,int,int,const char *,float,float,ImVec2,int) , ImGui::PlotHistogram , SimNode_ExtFuncCall , imguiTempFn>(lib,"PlotHistogram","ImGui::PlotHistogram")
		->args({"label","values","values_count","values_offset","overlay_text","scale_min","scale_max","graph_size","stride"})
		->arg_init(3,new ExprConstInt(0))
		->arg_init(4,new ExprConstString(""))
		->arg_init(5,new ExprConstFloat(3.4028234663852886e+38))
		->arg_init(6,new ExprConstFloat(3.4028234663852886e+38))
		->arg_init(8,new ExprConstInt(4))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:810:29
	makeExtern< void (*)(const char *,bool) , ImGui::Value , SimNode_ExtFuncCall , imguiTempFn>(lib,"Value","ImGui::Value")
		->args({"prefix","b"})
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:811:29
	makeExtern< void (*)(const char *,int) , ImGui::Value , SimNode_ExtFuncCall , imguiTempFn>(lib,"Value","ImGui::Value")
		->args({"prefix","v"})
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:812:29
	makeExtern< void (*)(const char *,unsigned int) , ImGui::Value , SimNode_ExtFuncCall , imguiTempFn>(lib,"Value","ImGui::Value")
		->args({"prefix","v"})
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:813:29
	makeExtern< void (*)(const char *,float,const char *) , ImGui::Value , SimNode_ExtFuncCall , imguiTempFn>(lib,"Value","ImGui::Value")
		->args({"prefix","v","float_format"})
		->arg_init(2,new ExprConstString(""))
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:820:29
	makeExtern< bool (*)() , ImGui::BeginMenuBar , SimNode_ExtFuncCall , imguiTempFn>(lib,"BeginMenuBar","ImGui::BeginMenuBar")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:821:29
	makeExtern< void (*)() , ImGui::EndMenuBar , SimNode_ExtFuncCall , imguiTempFn>(lib,"EndMenuBar","ImGui::EndMenuBar")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:822:29
	makeExtern< bool (*)() , ImGui::BeginMainMenuBar , SimNode_ExtFuncCall , imguiTempFn>(lib,"BeginMainMenuBar","ImGui::BeginMainMenuBar")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:823:29
	makeExtern< void (*)() , ImGui::EndMainMenuBar , SimNode_ExtFuncCall , imguiTempFn>(lib,"EndMainMenuBar","ImGui::EndMainMenuBar")
		->addToModule(*this, SideEffects::worstDefault);
// from imgui.h:824:29
	makeExtern< bool (*)(const char *,bool) , ImGui::BeginMenu , SimNode_ExtFuncCall , imguiTempFn>(lib,"BeginMenu","ImGui::BeginMenu")
		->args({"label","enabled"})
		->arg_init(1,new ExprConstBool(true))
		->addToModule(*this, SideEffects::worstDefault);
}
}

